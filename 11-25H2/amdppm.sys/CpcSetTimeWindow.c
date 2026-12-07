/*
 * XREFs of CpcSetTimeWindow
 * Callers:
 *     <none>
 * Callees:
 *     WriteGenAddrMaybeHiddenEx
 */

char __fastcall CpcSetTimeWindow(__int64 *a1, unsigned int a2)
{
  return WriteGenAddrMaybeHiddenEx(*a1, (unsigned __int8 *)(a1[18] + 224), a2);
}
