class Cashier {
    int n,d,c=0;
    unordered_map<int,int>p;
public:
    Cashier(int n,int d,vector<int>& prods,vector<int>& pr)
        : n(n),d(d){
        for(int i=0;i<prods.size();i++) p[prods[i]]=pr[i];
    }
    double getBill(vector<int> prod,vector<int> a){
        c++;
        long long bill=0;
        for(int i=0;i<prod.size();i++) bill+=(long long) p[prod[i]]*a[i];
        if(c%n==0) return bill*(100-d)/100.0;
        return bill;
    }
};