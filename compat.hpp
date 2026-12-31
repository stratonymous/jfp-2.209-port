#pragma once
#include <Geode/Geode.hpp>
#include <filesystem>
#include <string>

// Geode 6 uses its own path type; this converts to and from the standard one
namespace jc {
    inline std::filesystem::path P(asp::fs::Path const& p) {
        auto s = p.string();
        return std::filesystem::path(std::u8string(s.begin(), s.end()));
    }
    inline std::filesystem::path P(std::filesystem::path const& p) { return p; }
    inline std::string str(std::filesystem::path const& p) {
        auto u = p.u8string();
        return std::string(u.begin(), u.end());
    }
    inline asp::fs::Path A(std::filesystem::path const& p) { return asp::fs::Path(str(p)); }
}
