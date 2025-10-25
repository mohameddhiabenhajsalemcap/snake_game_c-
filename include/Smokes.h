#include <string>

#pragma once
class Smokes {
public:
    Smokes() noexcept;
    Smokes(const std::string& brand, int quantity) noexcept;
    Smokes(const Smokes& other);
    Smokes& operator=(const Smokes& other);
    bool operator==(const Smokes& other) const noexcept;
    bool operator!=(const Smokes& other) const noexcept;
    void setBrand(const std::string& brand) noexcept;
    void setQuantity(int quantity) noexcept;
    std::string getBrand() const noexcept;
    int getQuantity() const noexcept;
private:
    std::string brand_;
    int quantity_;
};
