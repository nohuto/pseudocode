/*
 * XREFs of ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ @ 0x180206D6C
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ @ 0x1801E8F10 (-GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x180206A74 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_180420308 + 211) )
    return *((unsigned int *)qword_180420308 + 46);
  else
    return SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(this, a2, a3, a4);
}
