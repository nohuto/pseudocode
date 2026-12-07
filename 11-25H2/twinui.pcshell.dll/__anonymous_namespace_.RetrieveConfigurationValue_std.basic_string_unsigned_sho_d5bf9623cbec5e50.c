/*
 * XREFs of __anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 */

void __fastcall _anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::optional<std::wstring>::~optional<std::wstring>(*(_QWORD *)(a2 + 40));
  }
}
