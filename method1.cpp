#include<iostream>
using namespace std;

// dp tabular method
int rob(vector<int>& nums) {
    if(nums.size() == 1){
        return nums[0];
    }
    vector<int> robbedMoney;
    robbedMoney.push_back(nums[0]);
    robbedMoney.push_back(max(nums[0], nums[1]));
    for(int i = 2; i < nums.size(); i++){
        robbedMoney.push_back(max(nums[i] + robbedMoney[i - 2], robbedMoney[i - 1]));
    }
    return robbedMoney[robbedMoney.size() - 1];
}