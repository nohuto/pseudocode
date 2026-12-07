/*
 * XREFs of NtUserBeginDeferWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     _BeginDeferWindowPos
 */

HDWP NtUserBeginDeferWindowPos(ULONG NumWindowsHint)
{
  __int64 v2; // rdx
  void **v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  void *v6; // rbx

  EnterCrit(0LL, 0LL);
  v3 = (void **)BeginDeferWindowPos(NumWindowsHint, v2);
  v6 = 0LL;
  if ( v3 )
  {
    v6 = *v3;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
