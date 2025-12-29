// GIVEN AN ARRAY OF INTEGERS,SORT IT IN DESCENDING ORDER USING MERGE SORT
// ALGORITHM

// question number 1


#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& arr1,vector<int>& arr2,vector<int>& res){
    int i=0; // arr1
    int j=0;// arr2
    int k=0;// res 
    while(i<arr1.size() && j<arr2.size()){
        if(arr1[i]>arr2[j]){  // HERE IF LESS THAN SIGN IT WILL SORT THE VECTOR IN DECREASING ORDER
            res[k]=arr1[i];
            i++;
            k++;
        }
        else{
            res[k]=arr2[j];
            j++;
            k++;
        }
    }
    if(i==arr1.size()){
        while(j<arr2.size()){
            res[k]=arr2[j];
            j++;
            k++;
        }
    }
    else{
        while(i<arr1.size()){
            res[k]=arr1[i];
            i++;
            k++;
        }
    }
}
void mergesort(vector<int>& v){
    int n = v.size();
    if(n==1) return;
    int n1 = n/2; // size of vector 1
    int n2 = n-n/2; // size of vector 2
    vector<int>arr1(n1);
    vector<int>arr2(n2);
    for(int i =0;i<n1;i++){
        arr1[i]=v[i];
    }
    for(int i=0;i<n2;i++){
        arr2[i]=v[n1+i];
    }
    // sorting these arrays by using recursion 
    mergesort(arr1);
    mergesort(arr2);
    //now merging the sorted arrays
    merge(arr1,arr2,v);
    arr1.clear();  // to save space complexity
    arr2.clear();
}
int main (){
    int arr[]={5,3,7,8,9,1,2,4,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}

