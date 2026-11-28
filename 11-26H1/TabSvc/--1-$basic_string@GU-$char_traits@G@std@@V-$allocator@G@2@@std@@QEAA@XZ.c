/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180035170
 * Callers:
 *     _wil::str_printf_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0 @ 0x1800375AC (_wil--str_printf_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocato.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::wstring::~wstring(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1);
}
