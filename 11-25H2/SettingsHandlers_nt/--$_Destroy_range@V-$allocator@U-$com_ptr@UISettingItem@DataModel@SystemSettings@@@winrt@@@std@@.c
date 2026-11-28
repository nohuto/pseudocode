/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x1801A2620
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x1801A35F8 (--$_Uninitialized_move@PEAU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocato.c)
 *     ??1?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ @ 0x1801AD6DC (--1-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocator@U-$com_ptr@U.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801C41CC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?_Change_array@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAXQEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@_K1@Z @ 0x1801C9260 (-_Change_array@-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocator@.c)
 *     _std::vector_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::allocator_winrt::com_ptr_SystemSettings::DataModel::ISettingItem_____::_Emplace_reallocate_winrt::com_ptr_SystemSettings::DataModel::ISettingItem____::_1_::catch$0 @ 0x1802D9F72 (_std--vector_winrt--com_ptr_SystemSettings--DataModel--ISettingItem__std--allocator_winrt--com_p.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801CE36C (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v3);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
