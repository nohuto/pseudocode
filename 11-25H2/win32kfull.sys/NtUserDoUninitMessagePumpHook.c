/*
 * XREFs of NtUserDoUninitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserDoUninitMessagePumpHook(void)
{
  __int64 v0; // rcx
  LOGICAL v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax

  EnterCrit(0LL, 0LL);
  v1 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(PsGetCurrentProcessWin32Process(v0) + 1208) + 16LL) + 488LL);
  v4 = *(_DWORD *)(v3 + 28);
  if ( v4 > 0 )
  {
    v1 = 1;
    *(_DWORD *)(v3 + 28) = v4 - 1;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
