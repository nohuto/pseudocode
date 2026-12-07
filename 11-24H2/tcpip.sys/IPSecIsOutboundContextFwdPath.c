/*
 * XREFs of IPSecIsOutboundContextFwdPath
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
