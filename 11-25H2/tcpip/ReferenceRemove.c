/*
 * XREFs of ReferenceRemove @ 0x140108FAC
 * Callers:
 *     IPSecDeRefOffloadParams @ 0x140264A20 (IPSecDeRefOffloadParams.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x140269170 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecClearNatShimContext @ 0x140274558 (IPSecClearNatShimContext.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x140277AB8 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}
