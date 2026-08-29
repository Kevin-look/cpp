//typecast,cpp--forving type changes
#include<iostream>
using namespace std;
int main(){
    int auks,bats,coots;
    //the fllowing statement adds the values as double,
    ///then converts the result to int
    auks=19.99+11.99;

    //these statements add values ad int
    bats=(int)19.99+(int )11.99;
    coots=(int )19.99+(int)11.99;
    cout<<"auks="<<auks<<" ,bats="<<bats<<endl;
    cout<<",coots="<<coots<<endl;

    char ch='Z';
    
    cout<<"The code for "<<ch<<" is ";
    cout<<int(ch)<<endl;
    cout<<"yes the code is ";
    cout<<static_cast<int>(ch)<<endl;
    

    return 0;
}