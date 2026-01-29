#include <iostream>

using namespace std;

int Impare(int n){

int ujszam=0,hatvany=1,szj;
bool paratlan=false;
while(n>0){
    szj=n%10;
    n=n/10;
    ujszam=ujszam+szj*hatvany;
    hatvany=hatvany*10;
    if(szj%2!=0){
        ujszam=ujszam+szj*hatvany;
        hatvany=hatvany*10;
        paratlan=true;
    }
}

if(paratlan){
    return ujszam;

return -1;}
}


int main()
{
    cout<<Impare(3361);


    return 0;
}
