/*
 * XREFs of GetCurrentThreadCompositedDpi
 * Callers:
 *     CreateMonitorRegion
 *     xxxEnumDisplayMonitors
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 GetCurrentThreadCompositedDpi()
{
  __int64 v0; // rcx
  unsigned __int16 v1; // bx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax

  v1 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
  if ( v1 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v0);
    v4 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( !*(_QWORD *)(v4 + 496) )
    {
      return 0;
    }
    v5 = (_QWORD *)PsGetCurrentThreadWin32Thread(v3);
    v6 = v5 ? *v5 : 0LL;
    if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 496) + 8LL) + 64LL) & 1) == 0 )
    {
      return 0;
    }
  }
  return v1;
}
