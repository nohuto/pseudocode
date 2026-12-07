/*
 * XREFs of ??_GTextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TextInput_AumidWarningInfoBar *__fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_AumidWarningInfoBar::~TextInput_AumidWarningInfoBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
