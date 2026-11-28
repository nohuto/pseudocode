/*
 * XREFs of _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems_::_1_::dtor$0 @ 0x1802D51D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800E0780 (--1-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListItem@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::~vector<SystemSettings::DataModel::CInBoxATRegListItem>(*(_QWORD *)(a2 + 88));
  }
}
