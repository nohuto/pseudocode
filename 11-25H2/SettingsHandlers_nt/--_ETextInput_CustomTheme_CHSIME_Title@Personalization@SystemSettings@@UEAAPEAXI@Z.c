/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E57F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E4CB0 (--1TextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title::~TextInput_CustomTheme_CHSIME_Title(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
