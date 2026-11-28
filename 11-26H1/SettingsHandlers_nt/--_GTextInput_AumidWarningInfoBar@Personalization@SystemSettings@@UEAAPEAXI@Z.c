/*
 * XREFs of ??_GTextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017CE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C538 (--1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_AumidWarningInfoBar *__fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_AumidWarningInfoBar::~TextInput_AumidWarningInfoBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
