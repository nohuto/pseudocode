/*
 * XREFs of ??_ECInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x1800CD170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x1800CD00C (--1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::~CInkTypePersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
