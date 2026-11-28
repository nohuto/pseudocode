/*
 * XREFs of ??_GTextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018AA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAA@XZ @ 0x18018A0E8 (--1TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor::~TextInput_CustomTheme_TouchKeyboard_KeyTextColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
