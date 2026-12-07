/*
 * XREFs of HvpMapEntryReleaseBlockAddress
 * Callers:
 *     HvpCopyModifiedData
 * Callees:
 *     HvpMapEntryReleaseBinAddress
 */

__int64 __fastcall HvpMapEntryReleaseBlockAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  return HvpMapEntryReleaseBinAddress(a1, a2, a3);
}
