/*
 * XREFs of NtUserGetQueueIocp
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG_PTR NtUserGetQueueIocp(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  ULONG_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = *((_QWORD *)PtiCurrent(v1, v0) + 215);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
