/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x180289B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileSavePickerUI@@UEAA@XZ @ 0x180289398 (--1CFileSavePickerUI@@UEAA@XZ.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(CFileSavePickerUI *this, char a2)
{
  CFileSavePickerUI::~CFileSavePickerUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
