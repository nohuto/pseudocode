/*
 * XREFs of GetgvsStateWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgvsStateWrap(int a1, int a2)
{
  return *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4768LL;
}
