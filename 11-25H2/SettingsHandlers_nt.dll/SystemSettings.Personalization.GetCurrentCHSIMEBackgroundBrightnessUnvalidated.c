/*
 * XREFs of ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ
 * Callers:
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  LSTATUS RegistryKeyDWORDValue; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  RegistryKeyDWORDValue = SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                            (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                            L"ChineseSimplifiedImeBackgroundImageOpacity",
                            (unsigned __int16 *)&v7,
                            a4);
  v5 = v7;
  if ( RegistryKeyDWORDValue < 0 )
  {
    return 50;
  }
  return v5;
}
