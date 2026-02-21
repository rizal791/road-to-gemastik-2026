//https://tlx.toki.id/problems/arkavidia-9-cp-penyisihan/I/submissions/4887174
#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n,k;
    cin>>n>>k;
    if(k<0){
      n-=2;
    }
    k=abs(k);

    if (((n>=k)&&(n%2==0)&&(k%2==0)) || ((n>=k)&&(n%2!=0)&&(k%2!=0))){
        cout<< "YES"<<endl;
    }else cout << "NO"<<endl;
}