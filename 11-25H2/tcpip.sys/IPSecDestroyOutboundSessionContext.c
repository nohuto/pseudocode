/*
 * XREFs of IPSecDestroyOutboundSessionContext
 * Callers:
 *     IPSecCleanupOutboundPacketState
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx
 */

void __fastcall IPSecDestroyOutboundSessionContext(char *a1)
{
  IPSecDestroyOutboundSessionContextEx(a1, 1);
}
