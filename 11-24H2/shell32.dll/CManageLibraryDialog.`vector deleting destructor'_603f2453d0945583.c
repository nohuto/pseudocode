/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z
 * Callees:
 *     ??1CManageLibraryDialog@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x300);
  }
  return this;
}
