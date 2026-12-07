/*
 * XREFs of NtUserQueryBSDRWindow
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserQueryBSDRWindow()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 *v2; // rcx
  __int64 v3; // rbx

  EnterSharedCrit(0LL, 1LL);
  v3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v0) + 50984) )
  {
    v2 = *(__int64 **)(W32GetUserSessionState(v2) + 50984);
    v3 = *v2;
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
