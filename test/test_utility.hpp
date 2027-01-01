#ifndef ARGPARSE_TEST_UTILITY_HPP
#define ARGPARSE_TEST_UTILITY_HPP

#include <list>
#include <utility>

namespace testutility
{
    // Get value at index from std::list
    template <typename T>
    [[nodiscard]] T get_from_list(const std::list<T>& aList, const std::size_t aIndex)
    {
        if (aList.size() > aIndex)
        {
            auto tIterator{ aList.begin() };
            std::advance(tIterator, aIndex);
            return *tIterator;
        }
        return T{};
    }

    // Use a nodiscard result so throw assertions can call getters without discarding it.
    template <typename T>
    constexpr void consume_result([[maybe_unused]] T&& result)
    {
    }
}

#endif // ARGPARSE_TEST_UTILITY_HPP
