/*#include <iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size];
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    cout << "The elements of the array are: ";
    for(int i = 0; i < size; i++){
        cout << arr[i] << ", ";
    }
    return 0;
}*/


// find the smallest / largest element in the array

/*#include <bits/stdc++.h>
using namespace std;
int main(){
    int size=5;
    int arr[] = {5, 2, 9, 1, 7};
    int smallest = INT_MAX;
    int largest = INT_MIN;
    for(int i = 0; i < size; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    cout << "The smallest element in the array is: " << smallest << endl;
    cout << "The largest element in the array is: " << largest << endl;
    return 0;
}*/

// find the index of the smallest / largest element in the array

/*#include <bits/stdc++.h>
using namespace std;
int main(){
    int size=5;
    int arr[] = {5, 2, 9, 1, 7};
    int smallest = INT_MAX;
    int largest = INT_MIN;
    int smallestIndex = -1;
    int largestIndex = -1;
    for(int i = 0; i < size; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
            smallestIndex = i;
        }
        if(arr[i] > largest){
            largest = arr[i];
            largestIndex = i;
        }
    }
    cout << "The smallest element in the array is: " << smallest << endl;
    cout << "The largest element in the array is: " << largest << endl;
    cout << "The index of the smallest element is: " << smallestIndex << endl;
    cout << "The index of the largest element is: " << largestIndex << endl;
    return 0;
}*/

// find the second smallest / largest element in the array

/*#include <bits/stdc++.h>
using namespace std;
int main(){
    int size=5;
    int arr[] = {5, 2, 9, 1, 7};
    int smallest = INT_MAX;
    int largest = INT_MIN;
    int secondSmallest = INT_MAX;
    int secondLargest = INT_MIN;
    for(int i = 0; i < size; i++){
        if(arr[i] < smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] < secondSmallest && arr[i] != smallest){
            secondSmallest = arr[i];
        }
        if(arr[i] > largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest){
            secondLargest = arr[i];
        }
    }
    cout << "The second smallest element in the array is: " << secondSmallest << endl;
    cout << "The second largest element in the array is: " << secondLargest << endl;
    return 0;
}*/

// find the sum of all elements in the array

/*#include <iostream>
using namespace std;
int main(){
    int size= 5;
    int arr[] = {5, 2, 9, 1, 7};
    int sum = 0;
    for (int i = 0; i<size;i++){
        sum = sum + arr[i];
    }
    cout << "The sum of all elements in the array is: " << sum << endl;
    return 0;
}*/


// reverse of array

/*#include <iostream>
using namespace std;
int main(){
    int size= 5;
    int arr[] = {5, 2, 9, 1, 7};
    cout << "The original array is: ";
    for (int i = 0; i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "The reversed array is: ";
    for (int i = size-1; i>=0;i--){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}   */

//Swap Alternate elements of an array
/* #include <iostream>
using namespace std;
int main(){
    int size= 6;
    int arr[] = {5, 2, 9, 1, 7, 3};
    cout << "The original array is: ";
    for (int i = 0; i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    for (int i = 0; i<size-1;i+=2){
        swap(arr[i], arr[i+1]);
    }
    cout << "The array after swapping alternate elements is: ";
    for (int i = 0; i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}*/

