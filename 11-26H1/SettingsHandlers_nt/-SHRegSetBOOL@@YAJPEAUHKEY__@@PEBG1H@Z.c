/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54
 * Callers:
 *     ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18004FF40 (-SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BA9C0 (-SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800C6670 (-GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C73A0 (-SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180124260 (-SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801243A0 (-SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180125010 (-SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18013D464 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1 @ 0x180163A30 (LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z @ 0x18016E46C (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z.c)
 *     ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180185700 (-SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x180191540 (-_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalizati.c)
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x1801915F0 (-_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSe.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019FAFC (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A3860 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801A6C80 (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801D5100 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801D51B0 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180051154 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

signed int __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  signed int result; // eax
  struct _SECURITY_ATTRIBUTES *v5; // [rsp+30h] [rbp-18h]
  BOOL v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, &v6, 4u, v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
