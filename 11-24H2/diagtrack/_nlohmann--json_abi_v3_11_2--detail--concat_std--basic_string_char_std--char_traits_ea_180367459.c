/*
 * XREFs of _nlohmann::json_abi_v3_11_2::detail::concat_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_(&)[12]_std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_(&)[3]_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char____const_&__::_1_::dtor$0 @ 0x180367459
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::concat_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_____12__std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_____3__std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char____const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(*(_QWORD **)(a2 + 80));
  }
}
