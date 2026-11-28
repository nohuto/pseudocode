/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x180390C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x180390BA8 (--1CFilePropSheetPage@@MEAA@XZ.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x5C0);
  return this;
}
