/*
 * XREFs of IPSecGetIPVersionFromSadbSa
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
