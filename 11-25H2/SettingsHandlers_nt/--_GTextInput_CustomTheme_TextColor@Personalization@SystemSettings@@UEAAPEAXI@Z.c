/*
 * XREFs of ??_GTextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E5870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E4E40 (--1TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TextColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TextColor::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TextColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TextColor::~TextInput_CustomTheme_TextColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
