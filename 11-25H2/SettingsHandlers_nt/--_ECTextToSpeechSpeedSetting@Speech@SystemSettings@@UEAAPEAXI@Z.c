/*
 * XREFs of ??_ECTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1801291A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAA@XZ @ 0x180128768 (--1CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CTextToSpeechSpeedSetting *__fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::`vector deleting destructor'(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        char a2)
{
  SystemSettings::Speech::CTextToSpeechSpeedSetting::~CTextToSpeechSpeedSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
