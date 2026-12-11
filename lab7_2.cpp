#include<iostream>
using namespace std;

int main(){
    int x;
    int a = 0;
    int b = 0;
    while(true){
        cout << "Enter an integer: ";
        cin >> x;

        if(x == 0){
            break;
        }
        if(x %2 ==0){
            a++;
        }else{
            b++;
        }
    }
    cout << "#Even numbers = " << a << endl;
    cout << "#Odd numbers = " << b << endl;
    return 0;
}
