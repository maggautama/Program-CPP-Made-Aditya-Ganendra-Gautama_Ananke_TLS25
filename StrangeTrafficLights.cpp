#include <bits/stdc++.h>
using namespace std;

int main(){
    int light;
    cout << "Masukkan Detik: ";
    cin >> light;
    light -= 45;
    if (light < 0){
        cout << "Light error!" << endl;
    }
    else if (light % 103 <= 2){
        cout << "Lampu yang nyala : Yellow Light" << endl;
    }
    else if(light % 103 <= 82){
        cout << "Lampu yang nyala : Red Light" << endl;
    }
    else{
        cout << "Lampu yang nyala : Green Light" << endl;
    }
}