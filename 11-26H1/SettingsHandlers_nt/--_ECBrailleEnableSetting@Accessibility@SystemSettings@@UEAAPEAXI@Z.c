/*
 * XREFs of ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003203C
 * Callers:
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031970 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F4EC (--1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleEnableSetting *__fastcall SystemSettings::Accessibility::CBrailleEnableSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleEnableSetting::~CBrailleEnableSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
