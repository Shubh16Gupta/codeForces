#include <iostream> 
using namespace std ; 

int main(){
    int t ; 
    cin >> t ; 
    
    int count = 0 ; 
    while(t--){
        int p , q , r ;
        cin >> p >> q >> r ; 
        if(p+q+r >= 2){
            count ++ ;
        } 
        
    }

    cout << count << endl ;  
}