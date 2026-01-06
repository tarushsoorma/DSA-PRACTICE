#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    long long low=1;
    long long high=n;
    long long answer=1;

    while(low<=high){
        long long mid=(low+high)/2;
        int val=mid*mid;
        if(val<=n){
            low=mid+1;
            answer=mid;
        }
        else{
            high=mid-1;
        }
    }

    cout<<answer;
}