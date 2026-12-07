/*
 * XREFs of ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ
 * Callers:
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(
        SystemSettings::DataModel::CNarratorVoicesSingleton *a1,
        __int64 *a2,
        __int64 a3)
{
  _QWORD *v4; // rax
  void *v5; // r9
  SystemSettings::DataModel::CNarratorVoicesSingleton *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+58h] [rbp+10h]

  v8 = a2;
  v7 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(a1, (__int64)a2, a3) )
  {
    v4 = SystemSettings::DataModel::g_narratorVoicesSingleton;
    v5 = &unk_1803A4C50;
  }
  else
  {
    v4 = &unk_1803A4C48;
    v5 = &unk_1803A4BD0;
  }
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::insert<SystemSettings::DataModel::CInBoxATRegListItem const *,0>(
    a2,
    &v7,
    *a2,
    (__int64)v5,
    (__int64)v4);
  return a2;
}
