/*
 * XREFs of ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@CShareSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@ThemeAction@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Id@ThemeSave@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetValueString@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetValueString@CRegionInfoSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 */

__int64 __fastcall SystemSettings::DataModel::WindowsCreateString(
        SystemSettings::DataModel *this,
        unsigned __int16 *a2,
        HSTRING *a3)
{
  const unsigned __int16 *v4; // rax
  unsigned __int32 v5; // ebx
  const unsigned __int16 *v7; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v4 = &LocaleName;
  if ( this )
  {
    v4 = (const unsigned __int16 *)this;
  }
  v7 = v4;
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v8, &v7);
  *(_QWORD *)a2 = v8;
  v8 = 0LL;
  WindowsDeleteString(0LL);
  return v5;
}
