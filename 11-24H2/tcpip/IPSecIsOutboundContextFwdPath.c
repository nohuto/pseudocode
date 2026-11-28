/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x14026B5CC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401877D8 (IPSecInitiateTunnelKeying.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1401880B4 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
