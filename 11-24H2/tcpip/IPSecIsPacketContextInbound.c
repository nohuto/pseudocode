/*
 * XREFs of IPSecIsPacketContextInbound @ 0x14026B618
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x140284B78 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
