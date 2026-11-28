/*
 * XREFs of ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x1804A5A1C
 * Callers:
 *     ??_ECConflictDialogData@@OBI@EAAPEAXI@Z @ 0x1804A5900 (--_ECConflictDialogData@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1804A4E98 (--1CConflictDialogData@@MEAA@XZ.c)
 */

CConflictDialogData *__fastcall CConflictDialogData::`vector deleting destructor'(CConflictDialogData *this, char a2)
{
  CConflictDialogData::~CConflictDialogData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
