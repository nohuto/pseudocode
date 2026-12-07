/*
 * XREFs of ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     UpdateWindowMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 */

char __fastcall ShouldUseLogPixelsForWindowMetrics(struct tagWND *a1)
{
  char v2; // bl
  int v3; // ecx
  __int64 v4; // r9
  __int64 TopLevelWindow; // rax
  int v6; // ebx

  v2 = 0;
  v3 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF;
  if ( v3 == 3 )
  {
    return 1;
  }
  if ( v3 == 2 )
  {
    if ( IsTopLevelWindow((__int64)a1) )
    {
      v6 = *(_DWORD *)(v4 + 380) >> 19;
      return v6 & 1;
    }
    TopLevelWindow = GetTopLevelWindow(v4);
    if ( TopLevelWindow )
    {
      v6 = *(_DWORD *)(TopLevelWindow + 380) >> 20;
      return v6 & 1;
    }
  }
  return v2;
}
