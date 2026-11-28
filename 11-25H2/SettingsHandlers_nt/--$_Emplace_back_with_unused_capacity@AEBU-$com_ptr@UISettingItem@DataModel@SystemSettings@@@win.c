/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU23@@Z @ 0x1801A2734
 * Callers:
 *     ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x1801A53BC (--$emplace@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U-$com_ptr@UI.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801C41CC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rcx
  __int64 result; // rax

  v3 = *(__int64 **)(a1 + 8);
  *v3 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
