#pragma once
#include <filesystem>
#include <functional>
#include <string_view>

namespace laya {
// Embedding-only hooks: the caller owns a supplied backend until agent destruction.
// File resolution lets a verified loader retain the exact descriptors it hashed.
struct embedding_options {
    void* backend = nullptr;
    bool vulkan = false;
    int threads = 1;
    std::function<std::filesystem::path(std::string_view)> resolve;
    std::function<bool()> cancelled;
};
}
