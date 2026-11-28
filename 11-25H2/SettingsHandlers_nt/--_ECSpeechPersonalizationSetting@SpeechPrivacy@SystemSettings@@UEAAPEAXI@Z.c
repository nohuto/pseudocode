/*
 * XREFs of ??_ECSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x18012F840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x18012F724 (--1CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::~CSpeechPersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
