/*
 * XREFs of ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800796B0
 * Callers:
 *     ??_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078D70 (--_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800784A4 (--1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`scalar deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
