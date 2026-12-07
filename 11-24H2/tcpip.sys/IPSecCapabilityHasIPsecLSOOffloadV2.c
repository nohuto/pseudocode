/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
