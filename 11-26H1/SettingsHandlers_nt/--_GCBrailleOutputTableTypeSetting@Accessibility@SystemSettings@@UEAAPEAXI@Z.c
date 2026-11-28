/*
 * XREFs of ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180032224
 * Callers:
 *     ??_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800319E0 (--_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F93C (--1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::~CBrailleOutputTableTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
