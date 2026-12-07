/*
 * XREFs of NtUserGetPointerIdForPromotion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserGetPointerIdForPromotion()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = *(unsigned __int16 *)(W32GetUserSessionState(v1, v0) + 17440);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
