/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z
 *     ??1?$_Alloc_temporary2@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??4?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?erase@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@@Z
 *     ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
