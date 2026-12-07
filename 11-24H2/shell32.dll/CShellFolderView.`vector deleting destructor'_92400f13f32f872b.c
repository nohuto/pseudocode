/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z
 *     ?Release@CShellFolderView@@UEAAKXZ
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
