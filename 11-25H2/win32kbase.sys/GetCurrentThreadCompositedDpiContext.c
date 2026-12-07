/*
 * XREFs of ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     GetMonitorRect
 *     xxxEnumDisplayMonitors
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 GetCurrentThreadCompositedDpiContext(void)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v1; // rcx
  unsigned int v2; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 *v7; // rax

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v1 = CurrentThreadDpiAwarenessContext;
  v2 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2 )
  {
    LOBYTE(v1) = CurrentThreadDpiAwarenessContext & 0xF;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v1);
    v5 = 0LL;
    v6 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( !*(_QWORD *)(v6 + 496) )
    {
      return 18;
    }
    v7 = (__int64 *)PsGetCurrentThreadWin32Thread(v4);
    if ( v7 )
    {
      v5 = *v7;
    }
    if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v5 + 496) + 8LL) + 64LL) & 1) == 0 )
    {
      return 18;
    }
  }
  return v2;
}
