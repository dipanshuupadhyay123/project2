#include<bits/stdc++.h>
using namespace std;
int size(string n){
     char s=stoi(n);
    if(s==n)
    return sizeof(char);
}
int main(){
    string s="name";
    cout<<size(s);
}