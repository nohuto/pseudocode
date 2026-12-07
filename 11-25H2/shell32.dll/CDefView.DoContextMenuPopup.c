/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 */

__int64 __fastcall CDefView::DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  HWND v6; // rcx

  v6 = (HWND)*((_QWORD *)this + 71);
  if ( v6 && IsWindowVisible(v6) )
  {
    return CDefView::_DoContextMenuPopup((__int64)this - 152, (struct SetDarkModeForWindows *)a2, a3, a4, 0);
  }
  else
  {
    return 2147500037LL;
  }
}
