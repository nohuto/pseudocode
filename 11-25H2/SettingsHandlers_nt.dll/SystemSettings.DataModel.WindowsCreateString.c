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
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 */

__int64 __fastcall SystemSettings::DataModel::WindowsCreateString(
        SystemSettings::DataModel *this,
        unsigned __int16 *a2,
        HSTRING *a3)
{
  const unsigned __int16 *v3; // rax
  HRESULT v5; // eax
  HSTRING v6; // rcx
  unsigned __int32 v7; // ebx
  const unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = &LocaleName;
  if ( this )
  {
    v3 = (const unsigned __int16 *)this;
  }
  v10 = 0LL;
  v9 = v3;
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v10, &v9);
  v6 = v10;
  v7 = v5;
  v10 = 0LL;
  *(_QWORD *)a2 = v6;
  WindowsDeleteString(0LL);
  return v7;
}
