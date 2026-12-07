/*
 * XREFs of ?GetMonitorData@CCursorState@@AEBAPEAVMonitorData@1@U_LUID@@I@Z
 * Callers:
 *     ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 * Callees:
 *     <none>
 */

struct CCursorState::MonitorData *__fastcall CCursorState::GetMonitorData(CCursorState *this, struct _LUID a2, int a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  __int64 i; // rcx
  struct CCursorState::MonitorData *result; // rax

  v3 = *((_QWORD *)this + 12);
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 13) - v3) >> 5);
  for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
  {
    result = (struct CCursorState::MonitorData *)(v3 + 160 * i);
    if ( *(_QWORD *)result == a2 && *((_DWORD *)result + 2) == a3 )
    {
      return result;
    }
  }
  return 0LL;
}
