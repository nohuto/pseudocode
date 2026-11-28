/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x14027E328
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x140134AE8 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
