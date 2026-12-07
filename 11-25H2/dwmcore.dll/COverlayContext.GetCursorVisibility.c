/*
 * XREFs of ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 * Callers:
 *     ?IgnoreHardwareCursorContent@COverlayContext@@AEBA_NXZ
 *     ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?SuppressCursorDirty@COverlayContext@@AEBA_NXZ
 * Callees:
 *     ?GetMonitorData@CCursorState@@AEBAPEAVMonitorData@1@U_LUID@@I@Z
 */

__int64 __fastcall COverlayContext::GetCursorVisibility(__int64 a1)
{
  struct CCursorState::MonitorData *MonitorData; // rbx
  unsigned int v2; // ebx

  MonitorData = CCursorState::GetMonitorData(
                  *(CCursorState **)(*(_QWORD *)(a1 + 19224) + 712LL),
                  *(struct _LUID *)(a1 + 19232),
                  *(_DWORD *)(a1 + 19240));
  if ( MonitorData )
  {
    EnterCriticalSection(&g_CursorManager);
    v2 = *((_DWORD *)MonitorData + 38);
    LeaveCriticalSection(&g_CursorManager);
  }
  else
  {
    return 2;
  }
  return v2;
}
