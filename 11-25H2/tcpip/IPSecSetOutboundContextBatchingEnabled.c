/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x14026B650
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
