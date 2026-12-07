/*
 * XREFs of NtUserDoInitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserDoInitMessagePumpHook(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx

  EnterCrit(0LL, 0LL);
  v1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(PsGetCurrentProcessWin32Process(v0) + 1208) + 16LL) + 488LL);
  ++*(_DWORD *)(v1 + 28);
  UserSessionSwitchLeaveCrit(v1, v2);
  return 1;
}
