/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801686B0
 * Callers:
 *     _std::_Uninitialized_copy_n_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______::_1_::dtor$0 @ 0x1803662C5 (_std--_Uninitialized_copy_n_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--a.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 40LL )
    result = std::wstring::_Tidy_deallocate(i);
  return result;
}
