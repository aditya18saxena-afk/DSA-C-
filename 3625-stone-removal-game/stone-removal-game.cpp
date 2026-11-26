class Solution {
public:
    bool canAliceWin(int n) {
        int m=0;
        for(int i=10;i>0&&n>=i;--i){
            n-=i;
            ++m;
        }
        return m%2==1;
    }
};