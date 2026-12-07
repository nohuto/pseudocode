/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover
 * Callers:
 *     IPsecHandleSALookupFailure
 *     IPSecProcessSendOnEndpointAndSas
 *     IPsecTunnelIsInnerPktIPsecRelated
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
