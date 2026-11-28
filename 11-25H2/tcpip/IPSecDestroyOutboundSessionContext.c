/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x140273C8C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(void *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
