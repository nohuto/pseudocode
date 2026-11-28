/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140117000
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x140273A5C (IPSecProcessSendOnEndpointAndSas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
