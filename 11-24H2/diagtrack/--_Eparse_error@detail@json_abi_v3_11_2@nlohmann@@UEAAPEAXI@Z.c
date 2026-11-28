/*
 * XREFs of ??_Eparse_error@detail@json_abi_v3_11_2@nlohmann@@UEAAPEAXI@Z @ 0x1801E3890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1exception@detail@json_abi_v3_11_2@nlohmann@@UEAA@XZ @ 0x1801E34E4 (--1exception@detail@json_abi_v3_11_2@nlohmann@@UEAA@XZ.c)
 */

nlohmann::json_abi_v3_11_2::detail::parse_error *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::`vector deleting destructor'(
        nlohmann::json_abi_v3_11_2::detail::parse_error *this,
        char a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
