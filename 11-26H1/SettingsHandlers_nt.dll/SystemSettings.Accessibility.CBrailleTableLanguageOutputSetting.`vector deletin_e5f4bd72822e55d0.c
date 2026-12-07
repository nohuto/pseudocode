/*
 * XREFs of ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::~CBrailleTableLanguageOutputSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
