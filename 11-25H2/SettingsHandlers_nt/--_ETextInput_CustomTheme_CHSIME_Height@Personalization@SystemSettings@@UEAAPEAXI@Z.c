/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E56F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E4A5C (--1TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::~TextInput_CustomTheme_CHSIME_Height(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
