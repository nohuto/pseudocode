/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 *     ?RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z
 *     ?StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(__int64 a1)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 106) && *(_QWORD *)(a1 + 16) )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), &dwindex);
  }
  return *(unsigned int *)(a1 + 224);
}
