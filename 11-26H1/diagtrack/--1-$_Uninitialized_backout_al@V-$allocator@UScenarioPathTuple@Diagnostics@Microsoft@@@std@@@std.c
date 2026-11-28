/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180167584
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Construct_n_Microsoft::Diagnostics::TargetingRule_const___Microsoft::Diagnostics::TargetingRule_const____::_1_::dtor$1 @ 0x1803842DE (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagnostics--Target.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        _QWORD *a1)
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(*a1, a1[1]);
}
