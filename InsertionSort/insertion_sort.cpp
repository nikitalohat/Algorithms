#include<iostream>
#include<array>

void print_array(std::array<int,6>& arr)
{
    for (int i = 0; i < arr.size(); i++) 
    {
        std::cout << arr[i] << " ";
    }

    std::cout << "\n";
}

int main()
{
    std::array<int,6> arr = {12,1,8,3,7,2};
    print_array(arr);

    for(int i = 1; i < arr.size(); i++)
    {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
    
        arr[j+1] = key;
    }
    print_array(arr);
    return 0;
}

