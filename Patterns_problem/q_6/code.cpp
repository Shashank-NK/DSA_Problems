#include<bits/stdc++.h>
using namespace std;

void print(int n){
    for(int i=0;i<n;i++){
        //space
        for(int j=0; j<n-i+1; j++ ){
            cout<<" ";
        }
        //stars
        for(int j=0; j<2*n+1; j++){
            cout<<"*";
        }
        //space
         for(int j=0; j<n-i+1; j++ ){
            cout<<" ";
        }
    }
}

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    print(n);
}