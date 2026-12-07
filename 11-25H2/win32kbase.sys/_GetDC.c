/*
 * XREFs of _GetDC
 * Callers:
 *     NtUserGetDC
 * Callees:
 *     _GetDCEx
 */

__int64 __fastcall GetDC(struct tagWND *a1)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v2; // rcx
  unsigned int v3; // r8d

  if ( a1 )
  {
    v3 = 0x10000;
    return GetDCEx(a1, 0LL, v3);
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(0LL);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  v2 = CurrentThreadWin32Thread[62];
  if ( v2 )
  {
    v3 = 3;
    a1 = *(struct tagWND **)(*(_QWORD *)(v2 + 8) + 24LL);
    return GetDCEx(a1, 0LL, v3);
  }
  return 0LL;
}
