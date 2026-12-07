/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(
        _RTL_CRITICAL_SECTION *a1)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  EnterCriticalSection(&stru_18042DE90);
  v3 = &stru_18042DE90;
  v1 = dword_18042DF00;
  if ( dword_18042DF00 < 0 )
  {
    HIBYTE(word_18042DE88) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
