/*
 * XREFs of NtUserGetProcessDefaultLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcessDefaultLayout
 */

LOGICAL NtUserGetProcessDefaultLayout(PULONG DefaultLayout)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(DefaultLayout) = GetProcessDefaultLayout(DefaultLayout, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (unsigned int)DefaultLayout;
}
