/*
 * XREFs of FsLibUnlockRangeExclusive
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

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v5; // r13
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  unsigned __int64 i; // rcx
  __int64 v10; // r9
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
  _QWORD *v24; // r8
  int inserted; // eax
  __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  __int64 v27; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0LL;
  if ( !v3[2] )
  {
    return 3221225598LL;
  }
  v26 = a2;
  v5 = a2 + a3 - 1;
  v27 = v5;
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v6 = (_QWORD *)v3[2];
  v7 = 0LL;
LABEL_3:
  if ( v6 )
  {
    for ( i = v6[1]; ; i &= ~(1LL << v11) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v10, i) )
      {
        v7 = v6;
        v6 = (_QWORD *)*v6;
        goto LABEL_3;
      }
      v11 = v10;
      v12 = 2 * v10;
      if ( v6[v12 + 2] == a2 && v6[v12 + 3] == v5 )
      {
        break;
      }
    }
    v13 = v6[1] & ~(1LL << v11);
    v6[1] = v13;
    if ( !v13 && v7 )
    {
      *v7 = *v6;
      *v6 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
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
        {
          goto LABEL_14;
        }
        if ( a2 > v18[1] )
        {
          break;
        }
LABEL_19:
        v21 = *(_BYTE *)(v16 + 36);
        if ( (v21 & 2) != 0
          || (v22 = *v14, *v14 == v16)
          || ((*(_BYTE *)(v22 + 36) | v21) & 1) == 0
          || !AreRangeLocksOverlapping(*(__int64 **)(v22 + 40), *(__int64 **)(v16 + 40)) )
        {
          if ( (v21 & 1) != 0
             ? FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v3, v18)
             : FsLibPrivateSearchArrayForRange((_QWORD *)v3[2], v18) )
          {
            v24 = *(_QWORD **)(v16 + 48);
            if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
            {
              inserted = FsLibPrivateInsertRangeLockExclusive((__int64)v3, v18, v24);
            }
            else
            {
              inserted = FsLibPrivateInsertRangeLockShared((__int64)v3, v18, v24);
            }
            *(_DWORD *)(v16 + 32) = inserted;
            *v17 = *(_QWORD *)v16;
            if ( v16 == v3[4] )
            {
              v3[4] = (KSPIN_LOCK)v17;
            }
            KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
            goto LABEL_16;
          }
        }
LABEL_15:
        v17 = (KSPIN_LOCK *)v16;
LABEL_16:
        v16 = *v17;
        if ( !*v17 )
        {
          goto LABEL_17;
        }
      }
      if ( v19 < a2 )
      {
        goto LABEL_15;
      }
LABEL_14:
      if ( v19 > v5 )
      {
        goto LABEL_15;
      }
      goto LABEL_19;
    }
  }
  else
  {
    v15 = -1073741698;
    if ( v3[3] )
    {
      FsLibPrivateCheckWaitingRangeLocks((__int64)v3, (__int64)v3, &v26);
    }
  }
LABEL_17:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v15;
}
