class Solution {
public:
    long long lcm(long long x,long long y){
        return x/gcd(x,y)*y;
    }
    int nthUglyNumber(int n,int a,int b,int c){
        long long ab=lcm(a,b);
        long long ac=lcm(a,c);
        long long bc=lcm(b,c);
        long long abc=lcm(ab,c);
        long long l=1,r=2000000000LL;
        while(l<r){
            long long mid=l+(r-l)/2;
            long long cnt=mid/a + mid/b + mid/c - mid/ab - mid/ac - mid/bc + mid/abc;
            if(cnt>=n) r=mid;
            else l=mid+1;
        }
        return l;
    }
};