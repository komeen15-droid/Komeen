#include<iostream>
using namespace std;

int main(){
    int a = 1;
    int n[67];
    int b = 0;
    for(int i = 0;i < 67;i++){
        cout << "Enter an integer: ";
        cin >> a;
        n[i] = a;
        if(a == 0){
            b = i;
            break;
        }
    }
    int f[2] = {0};
    for(int i = 0;i < b;i++){
        if(n[i] % 2 == 0 ){
            f[0]++;
        }else{
            f[1]++;
        }
    }
    cout << "#Even numbers = " << f[0] << "\n";
    cout << "#Odd numbers = " << f[1];
    return 0;
}
