/*
 * XREFs of IPSecRefNsConnEntryAleOwnership
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     WfpAleDuplicateAleIpsecContext
 * Callees:
 *     ReferenceAdd
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
