/*
 * XREFs of CcGetPartitionWithCreate
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcCreatePartition
 *     CcDeletePartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

char *__fastcall CcGetPartitionWithCreate(_QWORD *a1)
{
  char *v1; // rbx
  char *v2; // rsi
  char *Partition; // rax
  KIRQL v6; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = (char *)a1[1];
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    goto LABEL_2;
  }
  Partition = CcCreatePartition(a1);
  v1 = Partition;
  if ( Partition )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Partition + 96, &LockHandle);
    v6 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    if ( a1[1] )
    {
      v2 = v1;
      v1 = (char *)a1[1];
    }
    else
    {
      ++CcPartitionCount;
      a1[1] = v1;
      v1[1293] = 1;
      if ( PsReferencePartitionSafe((__int64)a1) )
      {
        PsDereferencePartition((__int64)a1);
      }
      else
      {
        v1[1294] = 1;
      }
    }
    KeReleaseSpinLock(&CcGlobalPartitionLock, v6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v2 || (v2[1294] = 2, CcDeletePartition(v2), v1) )
    {
LABEL_2:
      if ( (unsigned __int8)v1[1294] >= 2u )
      {
        KeBugCheckEx(0x34u, 0x68FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  return v1;
}
