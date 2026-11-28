/*
 * XREFs of ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1802021C4
 * Callers:
 *     ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ @ 0x1801DC1D0 (-GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z @ 0x18020180C (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ @ 0x180201850 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z @ 0x180202F84 (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x180205358 (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180205AB0 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180206E64 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

LSTATUS __fastcall SystemSettings::Personalization::GetRegistryKeyDWORDValue(
        const WCHAR *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS result; // eax
  unsigned int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  result = SHRegGetDWORD(HKEY_CURRENT_USER, this, a2, &v6);
  if ( !result )
    *(_DWORD *)a3 = v6;
  return result;
}
