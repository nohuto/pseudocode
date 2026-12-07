/*
 * XREFs of ??_ETextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *__fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::~TextInput_CopilotHWKeyAppPicker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
