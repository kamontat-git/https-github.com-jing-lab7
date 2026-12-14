#include<iostream>
using namespace std;

int main(){
    int x;
    int even = 0, odd = 0;

    do{
        cout << "Enter an integer: ";
        cin >> x;
        if(x != 0){
            if(x % 2 == 0){
                even++;
            }
            else{
                odd++;
            }
        }
    }while(x != 0);

    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd << endl;

    return 0;
}