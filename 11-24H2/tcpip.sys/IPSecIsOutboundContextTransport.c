/*
 * XREFs of IPSecIsOutboundContextTransport
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
