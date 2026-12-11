#include<iostream>
#include<string>


using namespace std;
int main(){
    string password ;
    cout << "Create a password: ";
    cin >> password ;
    int i = 0 , count = 0 ;
    while (i<9){
        if(password[i] == '7' ){
            count++ ;
        }else{
            if(count == 3){
                i++ ;
                continue;
            }count = 0;
        }
        i++ ;
    }
    if(count == 3){
        cout << "Good password.";
     
    }else{
        cout << "Bad password.";
    }

  return 0;
}