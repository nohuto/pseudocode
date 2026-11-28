/*
 * XREFs of ??_ECTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D48D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800D44C8 (--1CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAA@XZ.c)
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
