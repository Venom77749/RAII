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

    SmartArray(const SmartArray& other)
    {
        capacity = other.capacity;
        size = other.size;
        data = new int[capacity];
        for (int i{}; i < size; ++i)
        {
            data[i] = other.data[i];
        }
    }

    SmartArray& operator = (const SmartArray& other)
    {
        if (this == &other)
            return *this;

        delete[] data;

        capacity = other.capacity;
        size = other.size;
        data = new int[capacity];
        for (int i = 0; i < size; ++i)
        {
            data[i] = other.data[i];
        }

        return *this;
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
    try
    {
        SmartArray arr(5);
        arr.add_element(1);
        arr.add_element(4);
        arr.add_element(155);

        SmartArray new_array(2);
        new_array.add_element(44);
        new_array.add_element(34);

        arr = new_array;

        for (int i = 0; i < 2; ++i)
        {
            std::cout << arr.get_element(i) << " ";
        }
        std::cout << std::endl;

    }
    catch (const std::exception& ex)
    {
        std::cout << ex.what() << std::endl;
    }

    return EXIT_SUCCESS;
}
