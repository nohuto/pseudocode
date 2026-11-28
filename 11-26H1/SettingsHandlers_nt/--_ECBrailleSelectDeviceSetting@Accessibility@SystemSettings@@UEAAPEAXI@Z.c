/*
 * XREFs of ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003229C
 * Callers:
 *     ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031A00 (--_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F9D8 (--1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleSelectDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting::~CBrailleSelectDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
