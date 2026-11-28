/*
 * XREFs of VarRound @ 0x180196E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VarRound(LPVARIANT pvarIn, int cDecimals, LPVARIANT pvarResult)
{
  *(_OWORD *)&pvarResult->vt = 0LL;
  pvarResult->pRecInfo = 0LL;
  return -2147024770;
}
