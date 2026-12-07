/*
 * XREFs of ??_ECTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Speech::CTextToSpeechSpeedSetting *__fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::`vector deleting destructor'(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        char a2)
{
  SystemSettings::Speech::CTextToSpeechSpeedSetting::~CTextToSpeechSpeedSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
