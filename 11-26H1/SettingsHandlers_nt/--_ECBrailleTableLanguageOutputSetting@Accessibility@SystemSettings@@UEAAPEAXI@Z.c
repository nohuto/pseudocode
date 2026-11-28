/*
 * XREFs of ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180032314
 * Callers:
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031A20 (--_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002FAD0 (--1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::~CBrailleTableLanguageOutputSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
