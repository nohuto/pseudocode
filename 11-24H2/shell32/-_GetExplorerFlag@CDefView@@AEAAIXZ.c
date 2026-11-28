/*
 * XREFs of ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800842A0
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetExplorerFlag(CDefView *this)
{
  return (unsigned int)IsExplorerBrowser(*((_QWORD *)this + 80)) != 0 ? 4 : 0;
}
