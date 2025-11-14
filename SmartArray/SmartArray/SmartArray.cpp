#include <iostream>

class SmartArray
{
private:
    int* data;
    int capacity;
    int size;
public:
    SmartArray(int capacity)
    {
        data = new int[capacity];
        this->capacity = capacity;
        size = 0;
    }

    ~SmartArray()
    {
        delete[] data;
    }

    void add_element(int value)
    {
        if (size >= capacity)
        {
            throw std::out_of_range("Array is full");
        }
        data[size++] = value;
    }

    int get_element(int index) const 
    {
        if (index < 0 || index >= size)
        {
            throw std::out_of_range("invalid index");
        }
        return data[index];
    }
};

int main()
{
    try {
        SmartArray arr(5);
        arr.add_element(1);
        arr.add_element(4);
        arr.add_element(155);
        arr.add_element(14);
        arr.add_element(15);
        std::cout << arr.get_element(1) << std::endl;
    }
    catch (const std::exception& ex) {
        std::cout << ex.what() << std::endl;
    }

    return EXIT_SUCCESS;
}
