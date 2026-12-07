/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::~TextInput_CustomTheme_CHSIME_Height(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
