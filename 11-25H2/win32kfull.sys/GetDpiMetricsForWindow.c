/*
 * XREFs of GetDpiMetricsForWindow
 * Callers:
 *     _ServerFixupMenuDC
 *     MNDrawArrow
 *     xxxDrawMenuBarUnderlines
 *     xxxMenuDraw
 *     xxxMNDrawFullNC
 *     xxxMNInvertItem
 * Callees:
 *     GetDpiMetricsForDpi
 *     GetWindowDpiLastNotify
 */

__int64 __fastcall GetDpiMetricsForWindow(__int64 a1)
{
  __int64 v1; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // r8
  int v4; // ecx
  __int64 v5; // rax

  v1 = a1;
  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    v4 = *(_DWORD *)(v3 + 288) & 0xF;
    if ( v4 == 3 )
    {
      LODWORD(CurrentProcessWin32Process) = (*(_DWORD *)(v3 + 288) >> 8) & 0x1FF;
      return GetDpiMetricsForDpi(CurrentProcessWin32Process, v1);
    }
    if ( (*(_DWORD *)(v3 + 232) & 0x400) != 0 )
    {
      LOWORD(CurrentProcessWin32Process) = GetWindowDpiLastNotify(v1);
      return GetDpiMetricsForDpi(CurrentProcessWin32Process, v1);
    }
    if ( v4
      || (v5 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 496LL)) == 0
      || (*(_DWORD *)(**(_QWORD **)(v5 + 8) + 64LL) & 1) == 0 )
    {
      LOWORD(CurrentProcessWin32Process) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 16) + 464LL) + 272LL);
      return GetDpiMetricsForDpi(CurrentProcessWin32Process, v1);
    }
LABEL_13:
    LOWORD(CurrentProcessWin32Process) = 96;
    return GetDpiMetricsForDpi(CurrentProcessWin32Process, v1);
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    v1 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v1;
  }
  LOWORD(CurrentProcessWin32Process) = *(_WORD *)(CurrentProcessWin32Process + 272);
  return GetDpiMetricsForDpi(CurrentProcessWin32Process, v1);
}
