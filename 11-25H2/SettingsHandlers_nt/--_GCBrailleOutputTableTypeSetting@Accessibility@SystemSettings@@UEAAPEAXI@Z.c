/*
 * XREFs of ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180079674
 * Callers:
 *     ??_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078D60 (--_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078434 (--1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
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
