/*
 * XREFs of IPSecSetTransportModeSaOnOutboundContext @ 0x14027F25C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTransportModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = a1;
}
