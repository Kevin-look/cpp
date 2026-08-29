//limits.cpp--some integer limits
#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int int_max=INT_MAX;
    short n_short=SHRT_MAX;
    long long_max=LONG_MAX;
    long long longlong=LLONG_MAX;
    char c_char=CHAR_MAX;
    unsigned u_int_max=UINT_MAX;
    //cout<<"int is "<<sizeof(int)<<"bytes."<<endl;
    //cout<<"short is "<<sizeof n_short<<"bytes."<<endl;
    //cout<<n_llong;
    cout<<int_max<<endl;
    cout<<u_int_max<<endl;
    cout<<long_max<<endl;
    cout<<longlong<<endl;
    return 0;
}