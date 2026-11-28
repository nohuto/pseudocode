/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x14018F4FC
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x14011DB08 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x14011DBA8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
