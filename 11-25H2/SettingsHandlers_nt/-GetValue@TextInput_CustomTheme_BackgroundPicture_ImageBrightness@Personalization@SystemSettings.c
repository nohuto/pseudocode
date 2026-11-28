/*
 * XREFs of ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ @ 0x1801E8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180206D24 (-GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 30) )
    return *((unsigned int *)this + 62);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(this, &v2);
  return v2;
}
