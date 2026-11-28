/*
 * XREFs of ??_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800793D4
 * Callers:
 *     ??_ECBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078CC0 (--_ECBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077FC0 (--1CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *__fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::~CBrailleCursorRepresentationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
