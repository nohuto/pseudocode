/*
 * XREFs of ??_GTextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::~TextInput_CustomTheme_TouchKeyboard_Preview_Button(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
