#include <iostream>
using namespace std;

int main(){
    int a, b, c;
    cout << "Enter a : ";
    cin >> a;

     cout << "Enter b : ";
    cin >> b;

    cout << "Enter c : ";
    cin >> c;

    int sum = a+b+c;
    int difference = a-b;
    int product = a*b;
    int division = a/b;
    int modulo = a%b;

    cout << "Sum = " << sum << endl;
    cout << "difference = " << difference << endl;
    cout << "product = " << product << endl;
    cout << "division = " << division << endl;
    cout << "modulo = " << modulo << endl;


    

return 0;
}
