#include <iostream>
using namespace std;

int main(){
    // declaring an array of integers
    int arr[5]= {6, 7, 8, 3 ,1};
    int n = sizeof(arr)/sizeof(arr[0]); // calculating the size of the array
    cout << "Size of the array: " << n << endl;

    //search element in an array
    int searchElement;
    bool found = false;
    cout << "Enter the element to search:";
    cin >> searchElement;

    for(int i=0; i<=n; i++){
        if(arr[i]==searchElement){
          cout << "element found at index:" <<i<<endl;
          found=true;
          break;
        }
    }
    if(!found){
        cout << "Element not found in the array." << endl;
    }


    // finding maximum and minimum element in an array
    int max=INT_MIN, min=INT_MAX;
    for(int i=0; i<n ; i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout << "Maximum element in the array: " << max << endl;
    cout << "Minimum element in the array: " << min << endl;

    // sum and average of elemens in array
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    cout << "Sum of elements in the array: " << sum << endl;
    double average = static_cast<double>(sum) / n;
    cout << "Average of elements in the array: " << average << endl;

    // count of even and odd elements in an array
    int evenCount=0, oddCount=0;
    if(n>0){
        for(int i=0; i<n; i++){
            if(arr[i]%2==0){
                evenCount++;
            }
            else{
                oddCount++;
            }
        }
    }
    cout << "Count of even elements: " << evenCount << endl;
    cout << "Count of odd elements: " << oddCount << endl;
    return 0;
}