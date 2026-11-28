/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x14027D774
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IPSecCleanupPacketState @ 0x14005D420 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1400E4760 (IPsecPacketStateClone.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1401875E8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x140187B60 (IPsecFwAddFlowContext.c)
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x140284B78 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
