/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x140273C38
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IPSecCleanupPacketState @ 0x14005D420 (IPSecCleanupPacketState.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecDestroyOutboundSessionContext @ 0x140273C8C (IPSecDestroyOutboundSessionContext.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
