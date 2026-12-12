#include<iostream>
using namespace std;

void evenorodd(int x, int& even, int& odd){
    if ( x%2 == 0){
        even = even + 1;
    } else {
        odd = odd + 1;
    }
}

int main(){
    int number, even = 0, odd = 0;
    cout << "Enter an integer: ";
    cin >> number;
    while(number != 0){
        evenorodd(number,even,odd);
        cout << "Enter an integer: ";
        cin >> number;
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd << "\n";
    return 0;
}