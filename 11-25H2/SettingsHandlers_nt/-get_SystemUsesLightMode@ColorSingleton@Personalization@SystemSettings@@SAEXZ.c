/*
 * XREFs of ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18005BD98
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188030 (-GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189140 (-GetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801FAFC0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(void)
{
  char v0; // bl

  v0 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor((__int64)&SystemSettings::Personalization::g_ColorSingleton) >= 0 )
    return 5 * ((unsigned __int16)(_byteswap_ushort(0) << 8) >> 8) > 0x400u;
  return v0;
}
