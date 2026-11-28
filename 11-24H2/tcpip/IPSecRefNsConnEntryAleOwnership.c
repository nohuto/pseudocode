/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x140269608
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F2838 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1401127C0 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
