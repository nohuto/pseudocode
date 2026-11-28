/*
 * XREFs of IPSecIsPacketPolicyExempt @ 0x14018A8D8
 * Callers:
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x140271AD4 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x140271B84 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecIsPacketPolicyExempt(__int64 a1, __int64 a2)
{
  if ( (**(_DWORD **)(*(_QWORD *)(a1 + 56) + 72LL) & 0x8000) == 0 )
    return 0;
  WfpPacketTagCountIncrement();
  *(_DWORD *)(a2 + 136) |= 0x4000000u;
  return 1;
}
