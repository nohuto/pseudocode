/*
 * XREFs of ?ndisAcquireWriteLockSharedRefCnt@@YAHPEAU_NDIS_RW_LOCK@@@Z
 * Callers:
 *     ?ndisAcquireReadWriteLockX@@YAXPEAU_NDIS_RW_LOCK@@EPEAU_LOCK_STATE@@E@Z
 *     NdisAcquireReadWriteLock
 * Callees:
 *     ?IsReadLockAlreadyHeldByCurrentThread@@YAHPEAU_NDIS_RW_LOCK@@@Z
 */

_BOOL8 __fastcall ndisAcquireWriteLockSharedRefCnt(struct _NDIS_RW_LOCK *a1)
{
  KSPIN_LOCK *v2; // rcx
  int LockAlreadyHeldByCurrentThread; // edi

  a1->RefCount[0].cacheLine[12] = 1;
  LockAlreadyHeldByCurrentThread = IsReadLockAlreadyHeldByCurrentThread(a1);
  if ( LockAlreadyHeldByCurrentThread )
  {
    while ( 1 )
    {
      while ( a1->RefCountEx[2] != 1 )
      {
        _mm_pause();
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1->16);
      if ( a1->RefCountEx[2] == 1 )
      {
        break;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->16);
    }
  }
  else
  {
    KeAcquireSpinLockAtDpcLevel(v2);
  }
  a1->Context = KeGetCurrentThread();
  a1->RefCount[0].cacheLine[12] = 0;
  return LockAlreadyHeldByCurrentThread == 0;
}
