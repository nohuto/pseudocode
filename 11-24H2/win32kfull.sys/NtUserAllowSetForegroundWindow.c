/*
 * XREFs of NtUserAllowSetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

LOGICAL NtUserAllowSetForegroundWindow(ULONG ProcessId)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ecx
  LOGICAL v10; // ebx

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent(v3, v2);
  LOBYTE(v5) = IAMThreadAccessGranted(v4);
  v6 = _AllowSetForegroundWindow(ProcessId, v5 != 0 ? 3 : 0) - 2;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      v10 = 1;
      goto LABEL_4;
    }
    v9 = 87;
  }
  else
  {
    v9 = 5;
  }
  UserSetLastError(v9);
  v10 = 0;
LABEL_4:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}
