/*
 * XREFs of ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems_::_1_::dtor$0
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 */

void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::~vector<SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
