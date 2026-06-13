#include<iostream>
using namespace std ; 

int main(){
    int t ; 
    cin >> t ; 
    int count  = 0 ;
    string n ;  
    while(t--){
        cin >> n ;  
        
        if(n[1] == '+'){
            count ++ ;
        } else {
            count -- ;
        }

    }
    
     cout << count ;
}