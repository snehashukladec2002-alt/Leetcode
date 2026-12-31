class Solution {
public:
void merge(vector<int>& arr, int l, int h,int mid){
    vector<int> temp;
    int i = l;
    int j = mid+1;
    while(i<=mid && j<=h){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;

        }
    }
        while(i<=mid){
            temp.push_back(arr[i]);
            i++;
        }
         while(j<=h){
            temp.push_back(arr[j]);
            j++;
        }
        for(int k = l;k<=h;k++){
            arr[k] = temp[k-l];
        }
        
        

    
    
}
void mergesort(vector<int>& arr,int l,int h){
    if(l>=h){
        return;
    }
    int mid = l+(h-l)/2;
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,h);
        merge(arr,l,h,mid);
} 
    vector<int> sortArray(vector<int>& nums){
        int n = nums.size();
        mergesort(nums,0,n-1);
        return nums;
    }
};