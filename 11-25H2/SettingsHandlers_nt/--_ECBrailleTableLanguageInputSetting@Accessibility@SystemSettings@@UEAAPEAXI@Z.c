/*
 * XREFs of ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180079728
 * Callers:
 *     ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078D90 (--_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078558 (--1CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::~CBrailleTableLanguageInputSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
