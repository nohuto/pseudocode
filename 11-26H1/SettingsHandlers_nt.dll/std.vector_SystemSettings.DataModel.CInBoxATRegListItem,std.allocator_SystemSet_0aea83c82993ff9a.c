/*
 * XREFs of ??1_Vaporization_guard@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::dtor$2
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Vaporization_guard::~_Vaporization_guard(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a1[3], *(_QWORD *)(v1 + 8));
    result = a1[1];
    *(_QWORD *)(v1 + 8) = result;
  }
  return result;
}
