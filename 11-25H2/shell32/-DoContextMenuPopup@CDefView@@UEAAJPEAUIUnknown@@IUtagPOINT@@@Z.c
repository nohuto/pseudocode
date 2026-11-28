/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802E06D0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 */

__int64 __fastcall CDefView::DoContextMenuPopup(
        CDefView *this,
        struct IUnknown *a2,
        unsigned int a3,
        struct tagPOINT a4)
{
  HWND v6; // rcx

  v6 = (HWND)*((_QWORD *)this + 71);
  if ( v6 && IsWindowVisible(v6) )
    return CDefView::_DoContextMenuPopup((__int64)this - 152, (struct SetDarkModeForWindows *)a2, a3, a4, 0);
  else
    return 2147500037LL;
}
