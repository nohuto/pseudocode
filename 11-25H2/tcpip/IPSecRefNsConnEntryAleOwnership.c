/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x140269608
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CA7E8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     ReferenceAdd @ 0x140112A60 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
