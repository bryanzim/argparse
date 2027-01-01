include_guard(GLOBAL)

# Default strict warnings for first-party tests and samples.
# clang-cl reports MSVC here, so it uses the MSVC warning flags.
if(MSVC)
  add_compile_options(/W4 /WX /permissive-)
elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang|AppleClang")
  add_compile_options(
    -Wall
    -Wextra
    -Wpedantic
    -Wsign-conversion
    -Wshadow
    -Wconversion
    -Werror)
  if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    add_compile_options(-Wno-long-long)
  endif()
endif()
