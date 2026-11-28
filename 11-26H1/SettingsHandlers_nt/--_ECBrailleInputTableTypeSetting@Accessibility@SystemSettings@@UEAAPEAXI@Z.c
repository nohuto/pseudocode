/*
 * XREFs of ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180032078
 * Callers:
 *     ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031980 (--_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F55C (--1CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInputTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleInputTableTypeSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleInputTableTypeSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInputTableTypeSetting::~CBrailleInputTableTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
