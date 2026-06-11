#include<iostream>    //Boilerplate Code
using namespace std;
int main() {
    float C;
    cout <<"Enter temperature in Celcius: " ;
    cin >> C;
    float F=(float)9.0/5.0*C+32.0; 
    cout<<"Temperature in Farenheit is : " << F <<endl;
    
    return 0;
}
