/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x14026B5BC
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 *     IPsecFwAddFlowContext @ 0x140187950 (IPsecFwAddFlowContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
