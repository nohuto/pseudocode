/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x14002D6A0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 i; // r8
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rdx

LABEL_1:
  if ( !a1 )
    return 1;
  for ( i = a1[1]; ; _bittestandreset64((__int64 *)&i, (unsigned int)v6) )
  {
    if ( !_BitScanForward64((unsigned __int64 *)&v6, i) )
    {
      a1 = (_QWORD *)*a1;
      goto LABEL_1;
    }
    v7 = *a2;
    v8 = a1[2 * (unsigned int)v6 + 2];
    if ( *a2 <= v8 )
      break;
LABEL_7:
    if ( v7 <= a1[2 * (unsigned int)v6 + 3] )
      return 0;
LABEL_8:
    ;
  }
  if ( v8 > a2[1] )
  {
    if ( v7 < v8 )
      goto LABEL_8;
    goto LABEL_7;
  }
  return 0;
}
