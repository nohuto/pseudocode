/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x14027E3B4
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011107C (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
