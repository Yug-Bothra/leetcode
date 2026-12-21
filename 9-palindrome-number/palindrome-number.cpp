class Solution {
public:
    bool isPalindrome(int x) {
        int num = x;
        long rev = 0;

        while (num > 0) {
            int digit = num % 10;
            rev =( rev * 10) + digit;
            num = num/10;
        }
        if (rev==x) {
            return true;
        }
        else 
        return false;
        

    }
};