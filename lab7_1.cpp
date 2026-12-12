#include<iostream>
#include<string>

using namespace std;

int findkey(string x){
    int i = 0,key = 0;
    while (i < 9){
        if(x[i] == '7'){
            i++;
            if(x[i] == '7'){
                i++;
                if(x[i] == '7'){
                    i++;
                    if(x[i] == '7'){
                        key=key;
                        i++;
                    } else {
                        key = key+1;
                        i++;
                    }
                } else {
                    i++;
                }
            } else {
                i++;
            }
        } else {
            i++;
        }
    }
    return key;
}



int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;
    if( findkey(password) >= 1){
        cout << "Good password.";
    } else {
         cout << "Bad password.";
    }
    
  return 0;
}
