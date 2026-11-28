/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x14001458C
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRangeExclusive @ 0x14001967C (FsLibLockRangeExclusive.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 */

bool __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 v3; // rcx
  bool result; // al

  v3 = *(_QWORD *)(a1 + 24);
  result = 1;
  if ( ((*(_BYTE *)(v3 + 36) | a3) & 1) != 0 )
    return !AreRangeLocksOverlapping(*(__int64 **)(v3 + 40), a2);
  return result;
}
