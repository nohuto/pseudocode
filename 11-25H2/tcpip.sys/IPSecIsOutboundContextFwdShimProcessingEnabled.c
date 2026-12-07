/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled
 * Callers:
 *     IpSecFwPacketsProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
