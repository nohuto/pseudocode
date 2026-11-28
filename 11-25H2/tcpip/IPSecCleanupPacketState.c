/*
 * XREFs of IPSecCleanupPacketState @ 0x14005D4A0
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 */

_QWORD *__fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *result; // rax
  __int64 SecurityContext; // rax

  result = (_QWORD *)WfpNblInfoGet(a1);
  if ( result && result != MmBadPointer && result[3] )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
      return (_QWORD *)IPSecCleanupOutboundPacketState(a1);
    else
      return (_QWORD *)IPSecCleanupInboundPacketState(a1);
  }
  return result;
}
