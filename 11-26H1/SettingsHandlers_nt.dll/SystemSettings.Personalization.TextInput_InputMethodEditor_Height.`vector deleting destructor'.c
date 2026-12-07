/*
 * XREFs of ??_ETextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Height::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_Height::~TextInput_InputMethodEditor_Height(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
