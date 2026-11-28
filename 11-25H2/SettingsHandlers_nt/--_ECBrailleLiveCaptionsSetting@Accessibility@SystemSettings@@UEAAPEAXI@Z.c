/*
 * XREFs of ??_ECBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180079578
 * Callers:
 *     ??_ECBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078D30 (--_ECBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078300 (--1CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *__fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::~CBrailleLiveCaptionsSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
