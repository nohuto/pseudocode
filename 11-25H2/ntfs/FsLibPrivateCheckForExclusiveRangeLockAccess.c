/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRangeExclusive @ 0x14001967C (FsLibLockRangeExclusive.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r9
  char v5; // r8
  _QWORD *j; // rcx
  unsigned __int64 i; // r10
  bool v9; // zf
  __int64 v10; // rdi
  unsigned __int64 k; // rdx
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r9

  v2 = *(_QWORD **)(a1 + 16);
  v5 = 0;
LABEL_2:
  if ( v2 )
  {
    for ( i = v2[1]; ; _bittestandreset64((__int64 *)&i, (unsigned int)v10) )
    {
      v9 = !_BitScanForward64((unsigned __int64 *)&v10, i);
      if ( v9 )
      {
        v2 = (_QWORD *)*v2;
        goto LABEL_2;
      }
      v13 = *a2;
      v14 = v2[2 * (unsigned int)v10 + 2];
      if ( *a2 > v14 )
        goto LABEL_14;
      if ( v14 <= a2[1] )
        return 0;
      if ( v13 >= v14 )
      {
LABEL_14:
        if ( v13 <= v2[2 * (unsigned int)v10 + 3] )
          return 0;
      }
    }
  }
  for ( j = *(_QWORD **)(a1 + 8); j; j = (_QWORD *)*j )
  {
    for ( k = j[1]; ; _bittestandreset64((__int64 *)&k, (unsigned int)v12) )
    {
      v9 = !_BitScanForward64((unsigned __int64 *)&v12, k);
      if ( v9 )
        break;
      v15 = *a2;
      v16 = j[2 * (unsigned int)v12 + 2];
      if ( *a2 > v16 )
        goto LABEL_17;
      if ( v16 <= a2[1] )
        return v5;
      if ( v15 >= v16 )
      {
LABEL_17:
        if ( v15 <= j[2 * (unsigned int)v12 + 3] )
          return v5;
      }
    }
  }
  return 1;
}
