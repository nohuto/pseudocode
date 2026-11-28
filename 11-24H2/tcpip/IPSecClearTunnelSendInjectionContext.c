/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x14026AA10
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1401879E0 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
