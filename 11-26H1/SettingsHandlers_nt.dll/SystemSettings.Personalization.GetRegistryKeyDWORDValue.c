/*
 * XREFs of ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 * Callers:
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z
 *     ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

LSTATUS __fastcall SystemSettings::Personalization::GetRegistryKeyDWORDValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS result; // eax
  unsigned int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  result = SHRegGetDWORD(HKEY_CURRENT_USER, (const unsigned __int16 *)this, a2, &v6);
  if ( !result )
  {
    *(_DWORD *)a3 = v6;
  }
  return result;
}
