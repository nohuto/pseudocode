/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_n_SystemSettings::DataModel::CInBoxATRegListItem_const___std::allocator_SystemSettings::DataModel::CInBoxATRegListItem____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::~_Uninitialized_backout_al<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(*a1, a1[1]);
}
