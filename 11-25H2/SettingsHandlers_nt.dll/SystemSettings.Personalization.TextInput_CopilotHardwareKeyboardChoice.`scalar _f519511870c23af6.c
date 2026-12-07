/*
 * XREFs of ??_GTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *__fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::~TextInput_CopilotHardwareKeyboardChoice(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
