Initial Plan
Program 1: Array Minimum and Maximum
I will create an integer array named values with five elements. I will use rand() and a for loop to populate the array with random numbers from 1 to 100. I will initialize the smallest and largest variables using the first array element. Then, I will use another for loop to compare the remaining elements and find the smallest and largest numbers. Finally, I will display the array and both results.

Program 2: Count Values Below a Target
I will create a named constant called SIZE with a value of 10 and an integer array containing ten elements. I will populate the array using rand() and a for loop, generating numbers from 1 to 100. I will ask the user to enter a target number. Then, I will use a for loop and an if statement to count how many array elements are strictly less than the target. Finally, I will display the array, target, and count.
Test Records
Record actual program output after running each test. The expected results below are calculated from the supplied test data.

Program 1 Tests
1. Starting Data: [8, 3, 12, 3, 6]  Expected Result: Smallest 3; largest 12
2. Starting Data: [-8, -3, -12, -3, -6] Expected Result: Smallest -12; largest -3
3. Staring Data: [5, 5, 5, 5, 5]  Expected Result: Smallest 5; largest 5
4. Starting Data: [4, 9, 2, 15, 7] Expected Result: Smallest 2; largest 15
Actual outputs and results:

Test 1: Same as expected
Test 2: Same as expected
Test 3: Same as expected
Test 4: Same as expected
Random run: Array values: [24,50,11,77,40] Smallest value: 11, Largest value: 77

Program 2 Tests
1. Target: 10       Expected Count: 2
2. Target: 0      Expected Count: 0
3. Target: 200      Expected Count: 10
4. Random: Target 50   Expected Count: 5

The first three tests use:
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Actual outputs and results:
Test 1: Count: 1
Test 2: Count: 0
Test 3: Count: 10
Random run: Target 50, Count: 3


Explanation Questions
1. Why should minimum and maximum start with an actual array element?
Starting with an actual array element ensures that both variables begin with a real value from the array. This also works correctly when all the numbers are negative.

2. How do your for-loop bounds match the array sizes?
Program 1 uses five elements, so its loops use indexes from 0 through 4. Program 2 uses ten elements, so its loops use indexes from 0 through 9. This prevents accessing positions outside the arrays.

3. Why does the count use < rather than <=, and when is the counter initialized?
The less-than operator counts only numbers smaller than the target. A number equal to the target should not count. The counter is initialized to zero before the counting loop starts.

4. What do your zero-match, all-match, and repeated-value tests check?
The zero-match test checks that the program correctly returns zero when no elements qualify. The all-match test checks that every element is counted. The repeated-value test checks that minimum and maximum work correctly when all array elements are identical.
