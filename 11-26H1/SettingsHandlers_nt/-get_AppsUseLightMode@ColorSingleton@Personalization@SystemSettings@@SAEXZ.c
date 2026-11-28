/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1801A1D8C
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180130D70 (-GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180131C40 (-GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180131D30 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180131D50 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A1170 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A0CEC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl

  v0 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor() >= 0 )
    return 5 * ((unsigned __int16)(_byteswap_ushort(0) << 8) >> 8) > 0x400u;
  return v0;
}
