/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801686E8
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::XboxUser___Microsoft::Diagnostics::XboxUser___std::allocator_Microsoft::Diagnostics::XboxUser____::_1_::dtor$0 @ 0x180386E16 (_std--_Uninitialized_copy_Microsoft--Diagnostics--XboxUser___Microsoft--Diagnostics--XboxUser___.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::XboxUser>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::XboxUser>>(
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
