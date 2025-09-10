# Introduction
Finding ith element for given data in sorted order.<br>
Helpful in Statistics to configure median or ith element from data.<br>

# Approach 
## 1. Sort the element and get ith element
Time analysis- <br>
always O(nlogn)

## 2. Use Partition method to find out the position for element
Time analysis- <br>
best case - O(n)<br>
worst case - O(n^2)<br>
average case - O(n)<br>

# How Partition method work
1. Init pivot first element in array.
2. find out the relative position for that element while ensuring left side's all element of that position is less than pivot value and opposite for right side.
3. partition the array based on the requirement.


# Optimise the solution using random pivot pratition
selecting random element for partitioning can lead to O(n) time.
