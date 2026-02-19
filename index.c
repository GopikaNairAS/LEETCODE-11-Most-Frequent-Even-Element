int mostFrequentEven(int* nums, int numsSize) {
    int mcount=0;
    int result=-1;

    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]%2!=0)
        {
            continue;
        }
        int count=0;
        for(int j=0;j<numsSize;j++)
        {
            if(nums[i]==nums[j])
            {
                count++;
            }

        }
        if(count>mcount || (count==mcount && nums[i]<result))
        {
            mcount=count;
            result=nums[i];
        }
    }
    return result;
}
