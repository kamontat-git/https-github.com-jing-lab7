#include<iostream>
#include<string>
using namespace std;

int main(){
    string x;
    cout << "Create a password: ";
    cin >> x;

    int j = 0;
    for(int i = 0; i <= 6; i++){
        if(x[i]=='7' && x[i+1]=='7' && x[i+2]=='7'){
            bool leftOk  = (i == 0) || (x[i-1] != '7');
            bool rightOk = (i+3 >= 9) || (x[i+3] != '7');
            if(leftOk && rightOk){
                j = 1;
                break;
            }
        }
    }

    if(j == 1){
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }

    return 0;
