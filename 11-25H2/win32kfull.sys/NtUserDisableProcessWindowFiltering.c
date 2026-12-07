/*
 * XREFs of NtUserDisableProcessWindowFiltering
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserDisableProcessWindowFiltering(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = PtiCurrent();
  *(_QWORD *)(*((_QWORD *)v0 + 58) + 808LL) |= 0x800uLL;
  v2 = *((_QWORD *)PtiCurrent() + 66);
  if ( v2 )
  {
    v2 = *((_QWORD *)PtiCurrent() + 66);
    *(_QWORD *)(v2 + 224) |= 4uLL;
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return 1;
}
