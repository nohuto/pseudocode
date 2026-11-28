/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199BE4
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::AsimovSyntheticEvent___std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::dtor$0 @ 0x180364E48 (_std--_Uninitialized_move_Microsoft--Diagnostics--AsimovSyntheticEvent___std--allocator_Microsof.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(*a1, a1[1]);
}
