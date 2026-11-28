/*
 * XREFs of AreRangeLocksOverlapping @ 0x140014560
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x14001458C (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreRangeLocksOverlapping(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *a1;
  v3 = *a2;
  if ( *a2 <= *a1 )
  {
    if ( v2 <= a2[1] )
      return 1;
    if ( v3 < v2 )
      return 0;
  }
  return v3 <= a1[1];
}
