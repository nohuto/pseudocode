/*
 * XREFs of ??_GCBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleInstallationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstallationSetting::~CBrailleInstallationSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
