class Solution {
public:
    int binaryGap(int n) {
        int cnt = 0, maxcnt = 0, start = 0;
        while(n!=0){
            if((n&1) == 1 && start == 1){
                maxcnt = max(maxcnt, cnt); 
                cnt = 1;
                n = (n>>1);
                continue;
            }
            if((n&1) == 1 && start == 0) start = 1;
            n = (n>>1);
            if(start == 1) cnt++;
        }
        return maxcnt;
    }
};