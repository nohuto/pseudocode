/*
 * XREFs of ?GetCursorVisibility@COverlayContext@@IEBA?AW4CursorVisibility@@XZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callees:
 *     ?GetMonitorData@CCursorState@@AEBAPEAVMonitorData@1@U_LUID@@I@Z
 */

__int64 __fastcall COverlayContext::GetCursorVisibility(__int64 a1)
{
  struct CCursorState::MonitorData *MonitorData; // rbx
  unsigned int v2; // ebx

  MonitorData = CCursorState::GetMonitorData(
                  *(CCursorState **)(*(_QWORD *)(a1 + 19136) + 704LL),
                  *(struct _LUID *)(a1 + 19144),
                  *(_DWORD *)(a1 + 19152));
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
