int main()
{
    double pri = 10000;
    double intrest = 5;
    double years = 2;

    double A = pri * ((pow((1 + intrest/100),years)));
    double CI = A - pri; // compnd intrest calculation

    int a=10,b=12,c=34;
    cout<<max({a,b,c})<<endl; //inbuilt function to find max of 3 num

    cout<< CI;
    return 0;
}
