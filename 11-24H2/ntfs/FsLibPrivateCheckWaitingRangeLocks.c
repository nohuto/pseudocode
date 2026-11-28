/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks @ 0x140015430
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x14001458C (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x14002DABC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1400320F4 (FsLibPrivateInsertRangeLockExclusive.c)
 */

char __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, _QWORD *a2, __int64 *a3)
{
  _UNKNOWN **v3; // rax
  _QWORD *v4; // r14
  __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v10; // rbp
  __int64 *v11; // rdx
  char v12; // r9
  __int64 v13; // r8
  int inserted; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = a2 + 3;
  v6 = a2[3];
  v7 = a2 + 3;
  while ( v6 )
  {
    v10 = *(__int64 **)(v6 + 40);
    LOBYTE(v3) = AreRangeLocksOverlapping(a3, v10);
    if ( (_BYTE)v3
      && ((v12 = *(_BYTE *)(v6 + 36), (v12 & 2) != 0)
       || *v4 == v6
       || (LOBYTE(v3) = FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)a2, v11, *(_BYTE *)(v6 + 36)), (_BYTE)v3))
      && ((v12 & 1) == 0
        ? (LOBYTE(v3) = FsLibPrivateSearchArrayForRange(a2[2], v10))
        : (LOBYTE(v3) = FsLibPrivateCheckForExclusiveRangeLockAccess(a2, v10)),
          (_BYTE)v3) )
    {
      v13 = *(_QWORD *)(v6 + 48);
      if ( (*(_BYTE *)(v6 + 36) & 1) != 0 )
        inserted = FsLibPrivateInsertRangeLockExclusive(a1, v10, v13);
      else
        inserted = FsLibPrivateInsertRangeLockShared(a1, v10, v13);
      *(_DWORD *)(v6 + 32) = inserted;
      *v7 = *(_QWORD *)v6;
      if ( v6 == a2[4] )
        a2[4] = v7;
      LOBYTE(v3) = KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    }
    else
    {
      v7 = (__int64 *)v6;
    }
    v6 = *v7;
  }
  return (char)v3;
}
