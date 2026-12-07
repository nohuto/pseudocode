/*
 * XREFs of PointerPromotionGetCurrentPointerId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PointerPromotionGetCurrentPointerId(__int64 a1)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(a1) + 17440);
}
