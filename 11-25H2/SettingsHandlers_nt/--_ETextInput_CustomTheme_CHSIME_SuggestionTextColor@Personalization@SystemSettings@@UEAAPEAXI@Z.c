/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E5770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E4BB0 (--1TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor::~TextInput_CustomTheme_CHSIME_SuggestionTextColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
