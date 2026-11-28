/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x18028A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileSavePickerUI@@UEAA@XZ @ 0x18028A078 (--1CFileSavePickerUI@@UEAA@XZ.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(CFileSavePickerUI *this, char a2)
{
  CFileSavePickerUI::~CFileSavePickerUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
