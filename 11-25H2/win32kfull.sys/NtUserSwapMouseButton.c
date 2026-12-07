/*
 * XREFs of NtUserSwapMouseButton
 * Callers:
 *     <none>
 * Callees:
 *     ?_SwapMouseButton@@YAHH@Z
 */

LOGICAL NtUserSwapMouseButton(LOGICAL SwapButtons)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = _SwapMouseButton(SwapButtons);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
