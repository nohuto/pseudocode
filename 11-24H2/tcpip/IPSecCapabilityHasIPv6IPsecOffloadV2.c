/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x14018F70C
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x14011D868 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x14011D908 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
