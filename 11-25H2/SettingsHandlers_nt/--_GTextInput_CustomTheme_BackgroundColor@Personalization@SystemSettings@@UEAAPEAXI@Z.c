/*
 * XREFs of ??_GTextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E5470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E44F0 (--1TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor::~TextInput_CustomTheme_BackgroundColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
