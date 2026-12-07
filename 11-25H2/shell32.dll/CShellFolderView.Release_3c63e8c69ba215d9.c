/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ
 * Callers:
 *     ?Release@CShellFolderView@@W7EAAKXZ
 *     ?Release@CShellFolderView@@WBA@EAAKXZ
 *     ?Release@CShellFolderView@@WBI@EAAKXZ
 *     ?Release@CShellFolderView@@WCI@EAAKXZ
 *     ?Release@CShellFolderView@@WDI@EAAKXZ
 *     CShellFolderView_CreateInstance
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
  {
    CShellFolderView::`vector deleting destructor'(this, 1);
  }
  return v1;
}
