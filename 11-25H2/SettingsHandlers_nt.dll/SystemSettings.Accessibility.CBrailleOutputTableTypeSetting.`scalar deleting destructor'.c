/*
 * XREFs of ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::~CBrailleOutputTableTypeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
