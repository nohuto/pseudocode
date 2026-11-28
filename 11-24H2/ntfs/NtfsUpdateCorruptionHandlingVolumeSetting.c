/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1401882F0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1401883E4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1401884DC (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // si
  char v5; // r14
  __int64 v6; // r8

  v4 = 0;
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    LOBYTE(v6) = 1;
    NtfsAcquireSharedVcb(a1, a2, v6);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  return NtfsPurgeFileRecordCache(a1);
}
