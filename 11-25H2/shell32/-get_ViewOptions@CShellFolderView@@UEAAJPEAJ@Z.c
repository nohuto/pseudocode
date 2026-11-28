/*
 * XREFs of ?get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z @ 0x18055E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x18055D640 (-GetViewOptionsForDispatch@@YAKXZ.c)
 */

__int64 __fastcall CShellFolderView::get_ViewOptions(CShellFolderView *this, int *a2)
{
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  *a2 = GetViewOptionsForDispatch();
  return 0LL;
}
