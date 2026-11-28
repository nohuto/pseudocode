/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180034DEC
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188030 (-GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188F20 (-GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180189000 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801FAFC0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v0 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(
              &SystemSettings::Personalization::g_ColorSingleton,
              7LL,
              &v2) >= 0 )
    return ((unsigned int)(HIBYTE(v2) | ((BYTE2(v2) | (BYTE1(v2) << 8)) << 8)) >> 16)
         + 5
         * ((unsigned __int16)(HIBYTE(v2) | (unsigned __int16)(_byteswap_ushort(*(unsigned __int16 *)((char *)&v2 + 1)) << 8)) >> 8)
         + 2 * HIBYTE(v2) > 0x400;
  return v0;
}
