/*
 * XREFs of IPSecIsInboundContextTunnel
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppFragmentPackets
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IppReceiveHeaderBatch
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 *     IPsecProcessOutboundFragList
 *     IPsecRestoreTransProtoForInboundPkt
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
