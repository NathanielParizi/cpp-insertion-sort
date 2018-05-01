#pragma once

#include <algorithm>
#include <limits>
#include <random>
#include <vector>

namespace practice {

inline void sort_values(std::vector<int>& a) {
    for (std::size_t i=1;i<a.size();++i) {
        int value=a[i]; auto j=i;
        while (j && a[j-1]>value) { a[j]=a[j-1]; --j; }
        a[j]=value;
    }
}

} // namespace practice
