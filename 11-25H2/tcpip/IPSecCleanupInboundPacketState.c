/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x140273CA8
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IPSecCleanupPacketState @ 0x14005D4A0 (IPSecCleanupPacketState.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  void *SecurityContext; // rax

  SecurityContext = (void *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
