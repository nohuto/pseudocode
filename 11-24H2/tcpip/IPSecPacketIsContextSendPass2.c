/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x14005F234
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C87C (IPsecGetSAForTLShimEpoch.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D6E0 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D900 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14005F21C (IPSecIsPacketTunnelSendInjected.c)
 *     CheckOutboundBypass @ 0x140060A30 (CheckOutboundBypass.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _QWORD *v1; // rax
  _DWORD *v2; // rax

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  return v1 && v1 != MmBadPointer && (v2 = (_DWORD *)v1[3]) != 0LL && (*v2 & 0x200000) != 0;
}
