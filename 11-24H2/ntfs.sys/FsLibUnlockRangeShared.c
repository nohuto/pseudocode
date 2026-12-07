/*
 * XREFs of FsLibUnlockRangeShared
 * Callers:
 *     NtfsDeallocateCompressionBuffer
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsReleaseRangeInternal
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 */

__int64 __fastcall FsLibUnlockRangeShared(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  unsigned int v4; // r12d
  __int64 v6; // rbp
  _QWORD *v7; // rdx
  _QWORD *v8; // r9
  unsigned __int64 i; // r10
  __int64 v11; // rax
  char v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 *v16; // r14
  __int64 *v17; // rdi
  __int64 v18; // rax
  unsigned __int8 v20; // r9
  __int64 v21; // rcx
  _QWORD *v23; // r8
  int inserted; // eax
  __int64 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a1;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  if ( !*(_QWORD *)(v3 + 8) )
  {
    return 3221225598LL;
  }
  v25 = a2;
  v6 = a2 + a3 - 1;
  v26 = v6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  v7 = *(_QWORD **)(v3 + 8);
  v8 = 0LL;
LABEL_3:
  if ( v7 )
  {
    for ( i = v7[1]; ; i &= ~(1LL << v12) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v11, i) )
      {
        v8 = v7;
        v7 = (_QWORD *)*v7;
        goto LABEL_3;
      }
      v12 = v11;
      v13 = 2 * v11;
      if ( v7[v13 + 2] == a2 && v7[v13 + 3] == v6 )
      {
        break;
      }
    }
    v14 = v7[1] & ~(1LL << v12);
    v7[1] = v14;
    if ( !v14 && v8 )
    {
      *v8 = *v7;
      *v7 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v7);
    }
    v15 = *(_QWORD *)(v3 + 24);
    if ( v15 )
    {
      v16 = (__int64 *)(v3 + 24);
      while ( 1 )
      {
        v17 = *(__int64 **)(v15 + 40);
        v18 = *v17;
        if ( *v17 > a2 )
        {
          goto LABEL_14;
        }
        if ( a2 > v17[1] )
        {
          break;
        }
LABEL_19:
        v20 = *(_BYTE *)(v15 + 36);
        if ( (v20 & 2) != 0
          || (v21 = *(_QWORD *)(v3 + 24), v21 == v15)
          || ((*(_BYTE *)(v21 + 36) | v20) & 1) == 0
          || !AreRangeLocksOverlapping(*(__int64 **)(v21 + 40), *(__int64 **)(v15 + 40)) )
        {
          if ( (v20 & 1) != 0
             ? FsLibPrivateCheckForExclusiveRangeLockAccess(v3, v17)
             : FsLibPrivateSearchArrayForRange(*(_QWORD **)(v3 + 16), v17) )
          {
            v23 = *(_QWORD **)(v15 + 48);
            if ( (*(_BYTE *)(v15 + 36) & 1) != 0 )
            {
              inserted = FsLibPrivateInsertRangeLockExclusive(v3, v17, v23);
            }
            else
            {
              inserted = FsLibPrivateInsertRangeLockShared(v3, v17, v23);
            }
            *(_DWORD *)(v15 + 32) = inserted;
            *v16 = *(_QWORD *)v15;
            if ( v15 == *(_QWORD *)(v3 + 32) )
            {
              *(_QWORD *)(v3 + 32) = v16;
            }
            KeSetEvent((PRKEVENT)(v15 + 8), 0, 0);
            goto LABEL_16;
          }
        }
LABEL_15:
        v16 = (__int64 *)v15;
LABEL_16:
        v15 = *v16;
        if ( !*v16 )
        {
          goto LABEL_17;
        }
      }
      if ( v18 < a2 )
      {
        goto LABEL_15;
      }
LABEL_14:
      if ( v18 > v6 )
      {
        goto LABEL_15;
      }
      goto LABEL_19;
    }
  }
  else
  {
    v4 = -1073741698;
    if ( *(_QWORD *)(v3 + 24) )
    {
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, &v25);
    }
  }
LABEL_17:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
