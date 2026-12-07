/*
 * XREFs of IPSecCleanupInboundPacketState
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IPSecCleanupPacketState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IPSecDestroyInboundPacketContext
 *     IpSecGetSecurityContext
 *     IpSecSetSecurityContext
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _QWORD *SecurityContext; // rax

  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
