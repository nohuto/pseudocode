/*
 * XREFs of IPSecIsSaRasOrGwSvc
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaRasOrGwSvc(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
