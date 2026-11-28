/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800362D4
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033C40 (-DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033D20 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033ED0 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 *     ?GetValue@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180038900 (-GetValue@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUII.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x18003FA7C (SystemSettings--Accessibility--_anonymous_namespace_--IsBrailleSettingApplicable.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable @ 0x18003FC04 (SystemSettings--Accessibility--_anonymous_namespace_--IsFoDBrailleApplicable.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x180044B8C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180045100 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048D60 (-get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048DC0 (-get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJP.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048E20 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048F10 (-get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(
        _RTL_CRITICAL_SECTION *a1)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  EnterCriticalSection(&stru_1803A2370);
  v3 = &stru_1803A2370;
  v1 = dword_1803A23E0;
  if ( dword_1803A23E0 < 0 )
    HIBYTE(word_1803A2368) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
