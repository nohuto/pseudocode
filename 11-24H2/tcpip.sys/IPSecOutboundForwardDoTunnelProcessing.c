/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     IpIsPacketFragmentGrouped
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a3 + 8);
  return *(_DWORD *)(v3 + 144) == 3 && (*(_DWORD *)(v3 + 152) & 0x40) != 0 || IpIsPacketFragmentGrouped(a1, a2) == 0;
}
