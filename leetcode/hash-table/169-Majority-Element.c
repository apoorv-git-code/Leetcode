int majorityElement(int* nums, int numsSize) {
    int candidate = 0;
    int count = 0;
    
    // Boyer-Moore Voting Algorithm
    for (int i = 0; i < numsSize; i++) {
        if (count == 0) {
            candidate = nums[i];
        }
        
        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }
    
    return candidate;
}