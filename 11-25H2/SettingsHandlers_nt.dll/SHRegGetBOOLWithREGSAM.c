/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_ReadBool@CReadingAssistBoolSettingBase@DataModel@SystemSettings@@KA_NPEBG_N@Z
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z
 *     ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     ?GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     ?GetValue@AIWallpaper@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorMathAutoZoomOut@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CNarratorMathReadingEnabled@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@SearchAboveLock@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ
 *     ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsAutoColorizationEnabled@@YA_NXZ
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z
 *     _anonymous_namespace_::IsWizardUser
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v7; // ecx
  bool v8; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  v6 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v6) = 13;
    }
    else if ( ValueW <= 0 )
    {
      return v6;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  LOWORD(v6) = 13;
  if ( v10 != 4 )
  {
    if ( v11[0] == 4 && (unsigned __int16)(v12 - 48) <= 1u )
    {
      v7 = 0;
      v8 = (_WORD)v12 == 49;
      goto LABEL_5;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( v12 > 1 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  v7 = 0;
  v8 = v12 == 1;
LABEL_5:
  LOBYTE(v7) = v8;
  *a5 = v7;
  return 0;
}
