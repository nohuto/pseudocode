/*
 * XREFs of IPSecIsPacketContextOutbound
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IPSecCleanupPacketState
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPsecPacketStateClone
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
