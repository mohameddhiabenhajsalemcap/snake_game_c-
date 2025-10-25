#include "Smokes.hpp"
#include <stdexcept>
#include <utility>

namespace app::module {
Smokes::Smokes(const std::string& brand, int quantity)
    : brand_(brand), quantity_(quantity) {
    if (quantity_ < 0) {
        throw std::invalid_argument("Quantity cannot be negative");
    }
}
Smokes::Smokes(const Smokes& other)
    : brand_(other.brand_), quantity_(other.quantity_) {}
Smokes::Smokes(Smokes&& other) noexcept
    : brand_(std::move(other.brand_)), quantity_(other.quantity_) {
    other.quantity_ = 0;
}
Smokes& Smokes::operator=(const Smokes& other) {
    if (this != &other) {
        brand_ = other.brand_;
        quantity_ = other.quantity_;
    }
    return *this;
}
Smokes& Smokes::operator=(Smokes&& other) noexcept {
    if (this != &other) {
        brand_ = std::move(other.brand_);
        quantity_ = other.quantity_;
        other.quantity_ = 0;
    }
    return *this;
}
Smokes::~Smokes() = default;
const std::string& Smokes::getBrand() const noexcept {
    return brand_;
}
int Smokes::getQuantity() const noexcept {
    return quantity_;
}
void Smokes::setBrand(const std::string& brand) {
    brand_ = brand;
}
void Smokes::setQuantity(int quantity) {
    if (quantity < 0) {
        throw std::invalid_argument("Quantity cannot be negative");
    }
    quantity_ = quantity;
}
bool Smokes::operator==(const Smokes& other) const noexcept {
    return brand_ == other.brand_ && quantity_ == other.quantity_;
}
bool Smokes::operator!=(const Smokes& other) const noexcept {
    return !(*this == other);
}
} // namespace app::module
