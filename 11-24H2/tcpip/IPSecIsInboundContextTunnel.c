/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x14027D620
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IPsecProcessOutboundFragList @ 0x14005BFD4 (IPsecProcessOutboundFragList.c)
 *     IPsecRestoreTransProtoForInboundPkt @ 0x14005C920 (IPsecRestoreTransProtoForInboundPkt.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187DB0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x140284B78 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
