/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180081CE4
 * Callers:
 *     ??$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180081D1C (--$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRe.c)
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18008216C (--$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800821DC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180082E38 (--1-$_Uninitialized_backout_al@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@.c)
 *     ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180082EB8 (--1-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListItem@Dat.c)
 *     ??1_Reallocation_guard@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800837F8 (--1_Reallocation_guard@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCIn.c)
 *     ??1_Vaporization_guard@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180083838 (--1_Vaporization_guard@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCIn.c)
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180085C30 (-GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUI.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800881F0 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z @ 0x180088DCC (-_Change_array@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATReg.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800914B4 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800932F0 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$3 @ 0x18027B459 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSe_ea_18027B459.c)
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$4 @ 0x18027B4F2 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSe_ea_18027B4F2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
