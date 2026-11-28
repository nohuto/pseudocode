/*
 * XREFs of IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1402643AC
 * Callers:
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018BEA4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPProtoFromOutboundSessionSecurityContext(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) != 4 ? 0x29 : 0;
}
