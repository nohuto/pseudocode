/*
 * XREFs of ??_GTextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::~TextInput_CustomTheme_CHSIME_TextSize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
