/*
 * XREFs of ??_ECInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::~CInkTypePersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
