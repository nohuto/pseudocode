/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1400145BC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x14002DABC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1400320F4 (FsLibPrivateInsertRangeLockExclusive.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v5; // r13
  __int64 v6; // r9
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  unsigned __int64 i; // rcx
  char v11; // r10
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 *v14; // r12
  unsigned int v15; // esi
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // r15
  __int64 *v18; // r14
  __int64 v19; // rax
  unsigned __int8 v21; // r9
  __int64 v22; // rcx
  __int64 v24; // r8
  int inserted; // eax
  __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  __int64 v27; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0LL;
  if ( !v3[2] )
    return 3221225598LL;
  v26 = a2;
  v5 = a2 + a3 - 1;
  v27 = v5;
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v7 = (_QWORD *)v3[2];
  v8 = 0LL;
LABEL_3:
  if ( v7 )
  {
    for ( i = v7[1]; ; i &= ~(1LL << v11) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v6, i) )
      {
        v8 = v7;
        v7 = (_QWORD *)*v7;
        goto LABEL_3;
      }
      v11 = v6;
      v12 = 2 * v6;
      if ( v7[v12 + 2] == a2 && v7[v12 + 3] == v5 )
        break;
    }
    v13 = v7[1] & ~(1LL << v11);
    v7[1] = v13;
    if ( !v13 && v8 )
    {
      *v8 = *v7;
      *v7 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v7);
    }
    v14 = (__int64 *)(v3 + 3);
    v15 = 0;
    v16 = v3[3];
    if ( v16 )
    {
      v17 = v3 + 3;
      while ( 1 )
      {
        v18 = *(__int64 **)(v16 + 40);
        v19 = *v18;
        if ( *v18 > a2 )
          goto LABEL_14;
        if ( a2 > v18[1] )
          break;
LABEL_19:
        v21 = *(_BYTE *)(v16 + 36);
        if ( (v21 & 2) != 0
          || (v22 = *v14, *v14 == v16)
          || ((*(_BYTE *)(v22 + 36) | v21) & 1) == 0
          || !AreRangeLocksOverlapping(*(__int64 **)(v22 + 40), *(__int64 **)(v16 + 40)) )
        {
          if ( (v21 & 1) != 0
             ? FsLibPrivateCheckForExclusiveRangeLockAccess(v3, v18)
             : (unsigned __int8)FsLibPrivateSearchArrayForRange(v3[2], v18) )
          {
            v24 = *(_QWORD *)(v16 + 48);
            if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
              inserted = FsLibPrivateInsertRangeLockExclusive(v3, v18, v24);
            else
              inserted = FsLibPrivateInsertRangeLockShared(v3, v18, v24);
            *(_DWORD *)(v16 + 32) = inserted;
            *v17 = *(_QWORD *)v16;
            if ( v16 == v3[4] )
              v3[4] = (KSPIN_LOCK)v17;
            KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
            goto LABEL_16;
          }
        }
LABEL_15:
        v17 = (KSPIN_LOCK *)v16;
LABEL_16:
        v16 = *v17;
        if ( !*v17 )
          goto LABEL_17;
      }
      if ( v19 < a2 )
        goto LABEL_15;
LABEL_14:
      if ( v19 > v5 )
        goto LABEL_15;
      goto LABEL_19;
    }
  }
  else
  {
    v15 = -1073741698;
    if ( v3[3] )
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, &v26, v6);
  }
LABEL_17:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v15;
}
