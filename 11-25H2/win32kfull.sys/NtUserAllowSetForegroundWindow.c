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
  const struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  LOGICAL v9; // ebx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  LOBYTE(v4) = IAMThreadAccessGranted(v2, v3);
  v5 = _AllowSetForegroundWindow(ProcessId, v4 != 0 ? 3 : 0) - 2;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      v9 = 1;
      goto LABEL_4;
    }
    v8 = 87;
  }
  else
  {
    v8 = 5;
  }
  UserSetLastError(v8);
  v9 = 0;
LABEL_4:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
