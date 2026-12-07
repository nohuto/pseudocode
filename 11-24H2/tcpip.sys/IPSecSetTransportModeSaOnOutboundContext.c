/*
 * XREFs of IPSecSetTransportModeSaOnOutboundContext
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTransportModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = a1;
}
