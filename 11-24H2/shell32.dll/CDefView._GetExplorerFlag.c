/*
 * XREFs of ?_GetExplorerFlag@CDefView@@AEAAIXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetExplorerFlag(CDefView *this)
{
  return (unsigned int)IsExplorerBrowser(*((_QWORD *)this + 80)) != 0 ? 4 : 0;
}
