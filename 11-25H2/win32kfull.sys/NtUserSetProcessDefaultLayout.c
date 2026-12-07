/*
 * XREFs of NtUserSetProcessDefaultLayout
 * Callers:
 *     <none>
 * Callees:
 *     _SetProcessDefaultLayout
 */

LOGICAL NtUserSetProcessDefaultLayout(ULONG DefaultLayout)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = SetProcessDefaultLayout(DefaultLayout);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
