/*
 * XREFs of ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Accessibility::CBrailleModifyDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
