#include<iostream>
using namespace std;

int main()
{
    string s;
    cin>>s;
    if(s.length()==1 && !isdigit(s[0]))
    {
        cout<< sizeof(char);
    }
    else if(s.find('.') != string::npos)
    {
        int pos = s.find('.');
        int digits_before_dot = s.length()-pos-1;
        if(digits_before_dot >=6)
        {
            cout<< sizeof(double);
        }
        else
        {
            cout<< sizeof(float);
        }
    }
    else
    {
        cout<< sizeof(int);
    }

    return 0;
}
