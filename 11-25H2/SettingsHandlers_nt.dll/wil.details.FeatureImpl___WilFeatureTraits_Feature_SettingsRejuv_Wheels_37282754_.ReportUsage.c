/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?ClearSelection@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXXZ
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 *     ?get_Id@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetFriendlyName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetSelectedAppFriendlyName@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SetSelectedAppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_SettingsRejuv_Wheels_37282754__descriptor;
  if ( (*(_DWORD *)Feature_SettingsRejuv_Wheels_37282754__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v9);
    v7 = v12;
  }
  LODWORD(v8) = v5;
  v10 = 0;
  v11 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x238E3C2u, (v7 >> 10) & 1, (v7 >> 11) & 1, (__int64)&v10, v6, v8);
}
