#include <iostream>
using namespace std;

// int main(){
//     cout << "Hello World" << endl ;
    

//     cout << (5 == 5 ) << " " << (5 == 5);
//     cout << (true || false && false);

//     int d,e,f, g;
//     d= 70;
//     e = 80;
//     f= 50;
//     g = (d + e + f)/ 3;
//     string status = g >=  60 ? "lulus": "tidak lulus";
//     cout <<  "lulus atau tidak :" << status << endl;
//     cin >> g;
//     return 0;
// }

int main (){
    // int bilangan;

    // bilangan = 9;

    // if(bilangan>0){
    //     cout <<bilangan<<" adalah bilangan positif";
    // }
    // else if(bilangan<0){
    //     cout<<bilangan<<" adalah bilangan negatif";
    // }
    // else{
    //     cout<<bilangan<<" adalahbilangan nol";
    // }

    // return 0;

    // int angka = 8;

    // string result = (angka>0) ? "bilangan positif" : "bilangan negatif";
    // string result = (angka>0) ? "bilangan positif" : (angka<0) ? "bilangan negatif" : "bilangan nol";
    // cout<<angka<< " " <<result;
    // return 0;


        int tahun;
        cin>>tahun;

    if(tahun%4==0){
        if(tahun % 100 ==0){
            cout << "bisa dibgai 100,";
            if(tahun % 400 == 0){
                cout<< "bisa dibagi 400,tahun kabisat";
            }else{cout<<"tidak bisa dibagi 400,bukan tahun kabisat";}
        }else{cout<<"tidak bisa dibagi 100,maka tahun kabisat";}
    }else{cout << "bukan tahun kabisat";}

    return 0;
}