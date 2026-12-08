/*
 * XREFs of FsRtlPrivateCancelFileLockIrp
 * Callers:
 *     FsRtlPrivateLock
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall FsRtlPrivateCancelFileLockIrp(__int64 a1, IRP *a2)
{
  KSPIN_LOCK *v2; // r14
  KIRQL CancelIrql; // r15
  KSPIN_LOCK *v4; // rbx
  char v5; // si
  IRP ***v7; // rcx
  IRP **v8; // rdi
  struct _IO_STATUS_BLOCK v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = &FsRtlFileLockCancelCollideLock;
  CancelIrql = a2->CancelIrql;
  v4 = (KSPIN_LOCK *)(a2->IoStatus.Information + 24);
  v5 = 0;
  if ( !a1 )
  {
    goto LABEL_3;
  }
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  CancelIrql = KeAcquireSpinLockRaiseToDpc(&FsRtlFileLockCancelCollideLock);
  v7 = (IRP ***)&FsRtlFileLockCancelCollideList;
  v5 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
      {
        break;
      }
      if ( v8[3] == a2 )
      {
        *v7 = (IRP **)*v8;
        if ( v5 || v8 != (IRP **)v4[4] )
        {
          a2->IoStatus.Information = 0LL;
          if ( v5 )
          {
LABEL_14:
            KeReleaseSpinLock(v2, CancelIrql);
            FsRtlCompleteLockIrpReal((__int64)v8[1], (__int64)v8[2], a2, STATUS_CANCELLED, &v9, 0LL);
            ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v8);
            return;
          }
        }
        else
        {
          v4[4] = (KSPIN_LOCK)v7;
          a2->IoStatus.Information = 0LL;
        }
        v2 = v4;
        goto LABEL_14;
      }
      v7 = (IRP ***)*v7;
    }
    if ( !v5 )
    {
      break;
    }
    v5 = 0;
    KxAcquireSpinLock(v4);
    KxReleaseSpinLock((volatile signed __int64 *)&FsRtlFileLockCancelCollideLock);
LABEL_3:
    v7 = (IRP ***)(v4 + 3);
  }
  KeReleaseSpinLock(v4, CancelIrql);
}
