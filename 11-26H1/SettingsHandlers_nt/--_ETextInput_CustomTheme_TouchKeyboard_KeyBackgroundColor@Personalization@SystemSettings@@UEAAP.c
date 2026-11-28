/*
 * XREFs of ??_ETextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180189FE8 (--1TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAA@X.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor::~TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
