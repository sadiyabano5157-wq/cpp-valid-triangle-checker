#include<iostream>
using namespace std;

int main()
{
    int a,b,c;

    cout<<"Enter 1st number"<<endl;
    cin>>a;

    cout<<"Enter 2nd number"<<endl;
    cin>>b;

    cout<<"Enter 3rd number"<<endl;
    cin>>c;

    if(a+b>c && a+c>b && b+c>a)
    {
        cout<<"valid triangle"<<endl;
    }
    else
    {
        cout<<"invalid triangle"<<endl;
    }

    return 0;
}
