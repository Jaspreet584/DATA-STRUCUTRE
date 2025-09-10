#include<iostream>
using namespace std;
//bubble sort
void bubble_sort(int a[],int n){
    int i,j;
    for(i=0;i<n;i++){
        {
            for(j=i+1;j<n;j++){
                if(a[i]>a[j]){
                    int t=a[i];
                    a[i]=a[j];
                    a[j]=t;
                }}}}}
//selection sort
void selection_sort(int a[],int n){
    int i,j,min;
    for(i=0;i<n;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(a[min]>a[j])
            {
                min=j;
            } }
        if(min!=i){
            int t=a[min];
            a[min]=a[i];
            a[i]=t;
        } }}
//insertion sort
void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
//QUICKSORT
// Function to swap two elements
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high]; 
    int i = low - 1;       


    for (int j = low; j <= high - 1; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}


void quickSort(int arr[], int low, int high) {
    if (low < high) {
        
        int pi = partition(arr, low, high);

        
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


void displayArray(int arr[], int n) {
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}


 


int main()
{
    int n,arr[100];
    cout<<"enter the elements u want in array: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"enter element: ";
        cin>>arr[i];
    }

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
    cout<<"sorting with the help of bubble sort: " ;
    bubble_sort(arr, n);
     displayArray(arr, n);

    cout<<"sorting with the help of selection sort: ";
    selection_sort(arr,n);
     displayArray(arr, n);

    cout<<"sorting wid the help of insertion sort: ";
    insertion_sort(arr,n);
     displayArray(arr, n);

    cout<<"sorting wid the help of quicksort: ";
    quickSort(arr, 0, n - 1);
     displayArray(arr, n);

    

    return 1;
}
