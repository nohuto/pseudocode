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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v2 = *((_QWORD *)PtiCurrent(v1, v0) + 58);
  *(_QWORD *)(v2 + 808) |= 0x800uLL;
  v5 = *((_QWORD *)PtiCurrent(v2, v3) + 66);
  if ( v5 )
  {
    v5 = *((_QWORD *)PtiCurrent(v5, v4) + 66);
    *(_QWORD *)(v5 + 224) |= 4uLL;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return 1;
}
