/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1802899C0
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDI@EAAPEAXI@Z @ 0x180289790 (--_ECFileOpenPickerUI@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileOpenPickerUI@@UEAA@XZ @ 0x180289210 (--1CFileOpenPickerUI@@UEAA@XZ.c)
 */

CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, char a2)
{
  CFileOpenPickerUI::~CFileOpenPickerUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
