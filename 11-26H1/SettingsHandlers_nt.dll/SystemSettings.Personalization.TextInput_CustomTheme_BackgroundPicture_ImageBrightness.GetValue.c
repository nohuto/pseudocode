/*
 * XREFs of ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  bool v4; // zf
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 30) == 0LL;
  v6 = 0;
  if ( !v4 )
  {
    return *((unsigned int *)this + 62);
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    this,
    (SystemSettings::Personalization *)&v6,
    a3,
    a4);
  return v6;
}
