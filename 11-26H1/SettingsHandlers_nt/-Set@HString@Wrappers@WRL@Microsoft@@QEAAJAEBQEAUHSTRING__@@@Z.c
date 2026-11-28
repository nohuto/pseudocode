/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124420 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801372AC (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FB2D0 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FC070 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801FCBA0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x180201BCC (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180203EC0 (-SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUH.c)
 *     ?CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAV123@@Z @ 0x180217B9C (-CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@S.c)
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1802183BC (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18026CD28 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18026F630 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *newString, HSTRING *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 || *a2 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    return (unsigned int)WindowsDuplicateString(*a2, newString);
  }
  return v2;
}
