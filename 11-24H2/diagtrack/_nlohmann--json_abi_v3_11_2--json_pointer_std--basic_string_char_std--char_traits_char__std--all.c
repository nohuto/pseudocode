/*
 * XREFs of _nlohmann::json_abi_v3_11_2::json_pointer_std::basic_string_char_std::char_traits_char__std::allocator_char_____::split_::_1_::dtor$0 @ 0x18036B57A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x18014C4C8 (--1-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3_11_.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::json_pointer_std::basic_string_char_std::char_traits_char__std::allocator_char_____::split_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return nlohmann::json_abi_v3_11_2::json_pointer<std::string>::~json_pointer<std::string>(*(char ***)(a2 + 56));
  }
  return result;
}
