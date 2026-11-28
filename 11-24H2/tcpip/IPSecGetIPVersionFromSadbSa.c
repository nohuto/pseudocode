/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x14027E4F4
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CE648 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
