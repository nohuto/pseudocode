/*
 * XREFs of NtUserLoadUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     xxxLoadUserApiHook
 */

LOGICAL NtUserLoadUserApiHook(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  LOGICAL UserApiHook; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  UserApiHook = xxxLoadUserApiHook(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return UserApiHook;
}
