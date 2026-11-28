#include <iostream>
#include <cstdlib> // req for llbs()
using namespace std;
int count_factors_opt(long long N);
int main()
{
    long long num;
    cin>>num;
    int factor_count=count_factors_opt(num);
    cout<<factor_count;
    
    return 0;
}
int count_factors_opt(long long N){
    if(N==0){
        return 0;
    }
    if(N<0){
        N=llabs(N);
    }
    int count=0;
    for(long long i=1; i*i<=N; i++){
        if(N%i==0){
            if(i==N/i){
                count++;
            }
            else{
                count=count+2;
            }
        }
    }
    return count;
}
