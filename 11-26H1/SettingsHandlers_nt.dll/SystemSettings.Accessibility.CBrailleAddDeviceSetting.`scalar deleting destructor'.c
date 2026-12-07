/*
 * XREFs of ??_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleAddDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting::~CBrailleAddDeviceSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
