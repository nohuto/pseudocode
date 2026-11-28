/*
 * XREFs of ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x18022EC50
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18000D170 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::HasFocusIO(CListViewHost *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 94), Focus);
}
