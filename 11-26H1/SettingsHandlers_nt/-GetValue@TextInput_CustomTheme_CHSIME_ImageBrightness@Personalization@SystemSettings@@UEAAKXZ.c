/*
 * XREFs of ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ @ 0x18018E120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness *this)
{
  if ( *((_QWORD *)this + 30) )
    return *((_DWORD *)this + 62);
  else
    return SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(this);
}
