/*
 * XREFs of ReferenceAdd @ 0x1401127C0
 * Callers:
 *     IPSecRefNsConnEntryAleOwnership @ 0x140269608 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecRefNsConnEntry @ 0x14027E64C (IPSecRefNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
