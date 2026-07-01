#include <iostream>
using namespace std;

int main(){
    // declaring an array of integers
    int arr[5]= {1, 2, 3, 4, 5};
    int n = sizeof(arr)/sizeof(arr[0]); // calculating the size of the array
    cout << "Size of the array: " << n << endl;

    //initializing an array 
    int num[5];
    for(int i=0; i<n; i++){
        cin>> num[i];
    }
    for(int i=0; i<n; i++){
        cout<< num[i] << " ";
    }
    return 0;

}