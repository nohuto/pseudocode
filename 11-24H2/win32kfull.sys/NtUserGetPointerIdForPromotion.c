/*
 * XREFs of NtUserGetPointerIdForPromotion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserGetPointerIdForPromotion()
{
  __int64 v0; // rcx
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterSharedCrit(0LL, 1LL);
  v1 = *(unsigned __int16 *)(W32GetUserSessionState(v0) + 17440);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
