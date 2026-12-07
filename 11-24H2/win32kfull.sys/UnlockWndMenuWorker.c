/*
 * XREFs of ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 * Callers:
 *     ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxGetSystemMenu
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

struct tagWND **__fastcall UnlockWndMenuWorker(struct tagWND *a1, unsigned __int8 a2)
{
  char *v3; // rsi
  char *v4; // rdi
  struct tagWND **result; // rax
  __int64 v6; // rcx

  v3 = (char *)a1 + 168;
  v4 = (char *)a1 + 160;
  result = (struct tagWND **)*((_QWORD *)a1 + (a2 ^ 1LL) + 20);
  if ( result )
  {
    if ( a1 == result[10] )
    {
      HMAssignmentUnlock((__int64)(result + 10));
    }
    if ( a2 )
    {
      v6 = (__int64)v4;
      *(_QWORD *)(*((_QWORD *)v4 - 15) + 160LL) = 0LL;
    }
    else
    {
      v6 = (__int64)v3;
      *(_QWORD *)(*((_QWORD *)v3 - 16) + 152LL) = 0LL;
    }
    return (struct tagWND **)HMAssignmentUnlock(v6);
  }
  return result;
}
