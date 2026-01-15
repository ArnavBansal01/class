#include <iostream>
using namespace std;
int exp(int a,int b){
    long x;
    if(b==0)return 1;
    
    x = exp(a,b/2);
    x=x*x;
    if(b%2) x*a;
    return x;
}
int main(){

cout<<exp(5,5);
return
}