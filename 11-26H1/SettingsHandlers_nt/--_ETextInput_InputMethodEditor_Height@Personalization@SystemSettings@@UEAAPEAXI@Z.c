/*
 * XREFs of ??_ETextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017CF50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C710 (--1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ.c)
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
