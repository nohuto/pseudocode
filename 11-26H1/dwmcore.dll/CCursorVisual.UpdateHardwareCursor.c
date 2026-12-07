/*
 * XREFs of ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 * Callers:
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 * Callees:
 *     ?GetMonitorData@CCursorState@@AEBAPEAVMonitorData@1@U_LUID@@I@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 */

__int64 __fastcall CCursorVisual::UpdateHardwareCursor(
        __int64 a1,
        struct _LUID a2,
        unsigned int a3,
        char a4,
        char a5,
        _DWORD *a6)
{
  CCursorState *v7; // rsi
  __m128i *MonitorData; // rdi
  unsigned int updated; // ebx

  if ( !*(_BYTE *)(a1 + 688) && *((int *)g_pComposition + 1574) < 4 )
  {
    a4 = 0;
  }
  v7 = *(CCursorState **)(a1 + 704);
  MonitorData = (__m128i *)CCursorState::GetMonitorData(v7, a2, a3);
  EnterCriticalSection(&g_CursorManager);
  if ( a6 )
  {
    *a6 = MonitorData[9].m128i_i32[2];
  }
  updated = CCursorState::UpdateHardwareCursor(v7, MonitorData, a4, a5);
  LeaveCriticalSection(&g_CursorManager);
  return updated;
}
