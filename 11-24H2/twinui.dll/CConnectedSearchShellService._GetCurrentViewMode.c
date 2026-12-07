/*
 * XREFs of ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::_GetCurrentViewMode(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, a1 + 60);
  LODWORD(v1) = v1[61].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (unsigned int)v1;
}
