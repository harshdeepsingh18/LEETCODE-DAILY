class Solution {
public:
    bool isPalindrome(int x) {
        int copy=x;
        long long reverse=0;

        if(copy<0){
            return false;
         }

        while(copy>0){
          int lastDigit=copy%10;
          reverse=reverse*10+lastDigit;
          copy=copy/10;
         }

        if(reverse!=x){
            return false;
         }else{
            return true;
         }
    }
};