#include<iostream>
using namespace std;

int main()
{
    float temp_c, temp_f;
    cout<<"Enter the temperature in Centigrade: ";
    cin>>temp_c;

    temp_f = (temp_c * 9/5) + 32;

    cout<<temp_c<<" Degrees Centigrade is equal to "<<temp_f<< " Fahrenheit."<<endl;
    
    return 0;
}
