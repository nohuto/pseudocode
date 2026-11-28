/*
 * XREFs of ??_GCBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800797E0
 * Callers:
 *     ??_ECBrailleTextFormattingSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078DC0 (--_ECBrailleTextFormattingSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078648 (--1CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTextFormattingSetting *__fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTextFormattingSetting::~CBrailleTextFormattingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
