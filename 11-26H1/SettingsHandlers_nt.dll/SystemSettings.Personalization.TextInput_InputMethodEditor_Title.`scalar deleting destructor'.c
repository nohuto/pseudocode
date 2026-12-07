/*
 * XREFs of ??_GTextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Title::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_Title::~TextInput_InputMethodEditor_Title(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
