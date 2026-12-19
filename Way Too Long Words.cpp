#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    string a;
cin>>a;
int b = a.length();
int c = b-2;
if(b>10){
    cout<<a[0]<<c<<a[b-1]<<endl;
}
else{
    cout<<a<<endl;
}
}
return 0;
}

