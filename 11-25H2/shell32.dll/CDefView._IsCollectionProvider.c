/*
 * XREFs of ?_IsCollectionProvider@CDefView@@AEAAHXZ
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 */

__int64 __fastcall CDefView::_IsCollectionProvider(CDefView *this)
{
  return ((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 12) & 1;
}
