/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014E200
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Construct_n_Microsoft::Diagnostics::TargetingRule_const___Microsoft::Diagnostics::TargetingRule_const____::_1_::dtor$1 @ 0x18036FD17 (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagnostics--Target.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(*a1, a1[1]);
}
