/*
 * XREFs of ??_ETextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D5308 (--1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_InputMethodEditor_Height *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Height::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_InputMethodEditor_Height *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_Height::~TextInput_InputMethodEditor_Height(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
