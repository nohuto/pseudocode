/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 */

bool __fastcall SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(a1, 7LL, (__int64)&v3) >= 0 )
  {
    return 5
         * ((unsigned __int16)(HIBYTE(v3) | (unsigned __int16)(_byteswap_ushort(*(unsigned __int16 *)((char *)&v3 + 1)) << 8)) >> 8)
         + ((unsigned int)(HIBYTE(v3) | ((BYTE2(v3) | (BYTE1(v3) << 8)) << 8)) >> 16)
         + 2 * HIBYTE(v3) > 0x400;
  }
  return v1;
}
