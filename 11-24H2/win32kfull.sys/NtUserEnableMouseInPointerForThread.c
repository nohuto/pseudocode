/*
 * XREFs of NtUserEnableMouseInPointerForThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserEnableMouseInPointerForThread(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent(v1, v0);
  *((_QWORD *)v2 + 172) |= 0x2000000uLL;
  UserSessionSwitchLeaveCrit(v4, v3);
  return 1;
}
