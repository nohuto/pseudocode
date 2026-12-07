/*
 * XREFs of ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 * Callers:
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callees:
 *     ?GetMonitorData@CCursorState@@AEBAPEAVMonitorData@1@U_LUID@@I@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 */

__int64 __fastcall CCursorVisual::UpdateHardwareCursor(
        __int64 a1,
        struct _LUID a2,
        int a3,
        char a4,
        char a5,
        _DWORD *a6)
{
  CCursorState *v7; // rsi
  unsigned int *MonitorData; // rdi
  __int64 v9; // r8
  unsigned int updated; // ebx

  if ( !*(_BYTE *)(a1 + 696) && *((int *)g_pComposition + 1576) < 4 )
  {
    a4 = 0;
  }
  v7 = *(CCursorState **)(a1 + 712);
  MonitorData = (unsigned int *)CCursorState::GetMonitorData(v7, a2, a3);
  EnterCriticalSection(&g_CursorManager);
  if ( a6 )
  {
    *a6 = MonitorData[38];
  }
  LOBYTE(v9) = a4;
  updated = CCursorState::UpdateHardwareCursor((__int64)v7, MonitorData, v9, a5);
  LeaveCriticalSection(&g_CursorManager);
  return updated;
}
