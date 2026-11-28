/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C
 * Callers:
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180122940 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801590B0 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801592D4 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x18015BD00 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EDD0 (-GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180160650 (-GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x180161974 (-GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AE.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180164710 (-Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x180165004 (-IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Manage.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180169838 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AC80 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x18017E150 (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801823B0 (-HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x180196D54 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     LogDesktopBackgroundInfo @ 0x18019C324 (LogDesktopBackgroundInfo.c)
 *     ?GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A9B50 (-GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_Description@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A9D50 (-get_Description@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A9DF0 (-get_Id@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1801AD120 (-IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AE.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall winrt::hstring::c_str(winrt::hstring *this)
{
  if ( *(_QWORD *)this )
    return *(const WCHAR **)(*(_QWORD *)this + 16LL);
  else
    return &LocaleName;
}
