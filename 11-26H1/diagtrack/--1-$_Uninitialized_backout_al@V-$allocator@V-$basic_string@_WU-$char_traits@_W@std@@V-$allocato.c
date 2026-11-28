/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAA@XZ @ 0x18016A318
 * Callers:
 *     _std::_Uninitialized_fill_n_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________::_1_::dtor$0 @ 0x180367C74 (_std--_Uninitialized_fill_n_std--allocator_std--basic_string_wchar_t_std--char_traits_wchar_t__s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 32LL )
    result = std::wstring::_Tidy_deallocate(i);
  return result;
}
