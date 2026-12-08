/*
 * XREFs of FsRtlPrivateCheckWaitingLocks
 * Callers:
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     Feature_3273361723__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateCheckForSharedLockAccess
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateRemoveLock
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall FsRtlPrivateCheckWaitingLocks(_QWORD *a1, KSPIN_LOCK *a2, KIRQL a3)
{
  KSPIN_LOCK *v3; // rsi
  KSPIN_LOCK *i; // rdi
  KSPIN_LOCK v7; // r15
  __int64 v8; // rbx
  char v9; // al
  char v10; // r12
  char v11; // bl
  char v12; // cl
  char inserted; // bl
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object[2]; // [rsp+40h] [rbp-20h]
  __int128 v16; // [rsp+50h] [rbp-10h]
  struct _IO_STATUS_BLOCK v17; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+58h]

  LOBYTE(v17.Information) = a3;
  v17.Status = 0;
  v3 = a2 + 3;
  for ( i = (KSPIN_LOCK *)a2[3]; i; i = (KSPIN_LOCK *)*v3 )
  {
    v7 = i[3];
    v14 = 0LL;
    *(_OWORD *)Object = 0LL;
    v16 = 0LL;
    v8 = *(_QWORD *)(v7 + 184);
    v18 = v8;
    *(_QWORD *)&v14 = *(_QWORD *)(v8 + 24);
    *((_QWORD *)&v14 + 1) = **(_QWORD **)(v8 + 8);
    *((_QWORD *)&v16 + 1) = *((_QWORD *)&v14 + 1) + v14 - 1;
    Object[1] = *(PVOID *)(v8 + 48);
    *(_QWORD *)&v16 = IoGetRequestorProcess((PIRP)v7);
    HIDWORD(Object[0]) = *(_DWORD *)(v8 + 16);
    if ( (*(_BYTE *)(v8 + 2) & 2) != 0 )
    {
      LOBYTE(Object[0]) = 1;
      v9 = FsRtlPrivateCheckForExclusiveLockAccess((__int64)a2, (unsigned __int64 *)&v14);
    }
    else
    {
      LOBYTE(Object[0]) = 0;
      v9 = FsRtlPrivateCheckForSharedLockAccess((__int64)a2, (__int64)&v14);
    }
    v10 = v9;
    if ( !v9 )
    {
      goto LABEL_17;
    }
    *(_BYTE *)(v7 + 69) = KeAcquireQueuedSpinLock(7uLL);
    _InterlockedExchange64((volatile __int64 *)(v7 + 104), 0LL);
    v11 = *(_BYTE *)(v7 + 68);
    KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v7 + 69));
    v12 = 0;
    if ( !v11 )
    {
      v12 = v10;
    }
    if ( v12 )
    {
      inserted = FsRtlPrivateInsertLock(a1, *(_QWORD *)(v18 + 48), &v14);
      *v3 = *i;
      if ( i == (KSPIN_LOCK *)a2[4] )
      {
        a2[4] = (KSPIN_LOCK)v3;
      }
      if ( (unsigned int)Feature_3273361723__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v7 + 56) = 0LL;
      }
      KeReleaseSpinLock(a2, v17.Information);
      ObfReferenceObjectWithTag(Object[1], 'tlfD');
      FsRtlCompleteLockIrpReal(a1[1], i[2], (IRP *)v7, inserted == 0 ? 0xC000009A : 0, &v17, (__int64)Object[1]);
      if ( inserted )
      {
        if ( v17.Status < 0 )
        {
          FsRtlPrivateRemoveLock(a1, (__int64)&v14, 0);
        }
      }
      ObfDereferenceObjectWithTag(Object[1], 'tlfD');
      LOBYTE(v17.Information) = KeAcquireSpinLockRaiseToDpc(a2);
      v3 = a2 + 3;
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, i);
    }
    else
    {
LABEL_17:
      v3 = i;
    }
  }
}
