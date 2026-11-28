/*
 * XREFs of ??_Eother_error@detail@json_abi_v3_11_2@nlohmann@@UEAAPEAXI@Z @ 0x18023D520
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@detail@json_abi_v3_11_2@nlohmann@@UEAA@XZ @ 0x1801DB1F4 (--1exception@detail@json_abi_v3_11_2@nlohmann@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::other_error *__fastcall nlohmann::json_abi_v3_11_2::detail::other_error::`vector deleting destructor'(
        nlohmann::json_abi_v3_11_2::detail::other_error *this,
        char a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
