/*
 * XREFs of IPSecIsSaRasOrGwSvc @ 0x14026644C
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CA898 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaRasOrGwSvc(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
