/*
 * XREFs of ??_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180031F88
 * Callers:
 *     ??_ECBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031940 (--_ECBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F384 (--1CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *__fastcall SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::~CBrailleBlinkingCursorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
