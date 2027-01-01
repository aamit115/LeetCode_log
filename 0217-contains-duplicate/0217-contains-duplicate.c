bool containsDuplicate(int* nums, int numsSize) {
    int min = nums[0], max = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < min) min = nums[i];
        if (nums[i] > max) max = nums[i];
    }

    int size = max - min + 1;
    bool *hash = calloc(size, sizeof(bool));

    for (int i = 0; i < numsSize; i++) {
        int index = nums[i] - min;

        if (hash[index]) {
            free(hash);
            return true;
        }

        hash[index] = true;
    }

    free(hash);
    return false;
}