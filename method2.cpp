#include<iostream>
using namespace std;

// memoisation
void rob(vector<int>& nums, int index, vector<int>& robbedMoney){
    if(robbedMoney[index] != -1){
        return;
    }
    if(index == robbedMoney.size() - 1){
        robbedMoney[index] = nums[index];
        return;
    }
    if(index == robbedMoney.size() - 2){
        robbedMoney[index] = max(nums[index], nums[index + 1]);
        robbedMoney[index + 1] = nums[index + 1];
        return;
    }
    rob(nums, index + 1, robbedMoney);
    robbedMoney[index] = max(robbedMoney[index + 1], nums[index] + robbedMoney[index + 2]);
}
int rob(vector<int>& nums) {
    vector<int> robbedMoney(nums.size(), -1);
    rob(nums, 0, robbedMoney);
    return robbedMoney[0];
}