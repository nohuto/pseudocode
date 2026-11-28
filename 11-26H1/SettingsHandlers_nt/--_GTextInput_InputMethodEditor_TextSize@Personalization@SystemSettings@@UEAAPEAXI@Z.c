/*
 * XREFs of ??_GTextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C790 (--1TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize::~TextInput_InputMethodEditor_TextSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
