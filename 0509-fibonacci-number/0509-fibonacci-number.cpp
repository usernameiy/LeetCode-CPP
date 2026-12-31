class Solution {
public:
    int fib(int n) {
        int f = 0, s = 1;
        int i = 2;
        int ans = 0;
        if(n == 0 || n == 1)
            return n;
        while(i<=n){
            ans = f+s;
            f = s;
            s = ans;
            i++;
        }
        return ans;
    }
};