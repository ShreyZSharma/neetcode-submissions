class Solution {
public:
    bool isPalindrome(string s) {

        string cleaned = "";

        for(int i = 0; i < s.size(); i++) {
            if(isalnum(s[i])) {
                cleaned += tolower(s[i]);
            }
        }

        int left = 0;
        int right = cleaned.size() - 1;
        string temp = cleaned;

        while(left < right) {
            temp[left] = cleaned[right];
            temp[right] = cleaned[left];

            left++;
            right--;
        }

        if(temp == cleaned) {
            return true;
        }

        return false;
    }
};