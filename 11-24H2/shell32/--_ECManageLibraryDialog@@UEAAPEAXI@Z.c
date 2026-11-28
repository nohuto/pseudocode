/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1803836B0
 * Callers:
 *     ??_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z @ 0x180383640 (--_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803834DC (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x300);
  return this;
}
