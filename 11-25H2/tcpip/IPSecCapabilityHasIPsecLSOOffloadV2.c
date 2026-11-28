/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x14018F4AC
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x14011DB08 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x14011DBA8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
