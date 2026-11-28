/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174
 * Callers:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A37F4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BB090 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800CAEE0 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FB220 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FD780 (-GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180103340 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180115DD0 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x180116770 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18011F560 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1801202C0 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 *     ?RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18015FCFC (-RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@2.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18015FD90 (-RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18015FEAC (-RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18015FFC8 (-RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@.c)
 *     ?RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1801600E4 (-RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z.c)
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18016170C (--$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingIt.c)
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180161808 (--$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingI.c)
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180161904 (--$MakeAndInitialize@VCQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UISettingItem.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016A228 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor @ 0x180189CB4 (SystemSettings--Personalization--_anonymous_namespace_--ReadCurrentEffectiveAccentColor.c)
 *     ?StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ @ 0x18018B380 (-StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801EF960 (-Unregister@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@Syste.c)
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x1801F6930 (-RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180224C50 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18022A020 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x18022E6B0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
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
