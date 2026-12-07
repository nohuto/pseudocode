/*
 * XREFs of CcGetFlushedValidData
 * Callers:
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcDecrementOpenCount
 *     CcFindBitmapRangeToClean
 *     CcGetPartitionForSectionObject
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 */

LARGE_INTEGER __stdcall CcGetFlushedValidData(PSECTION_OBJECT_POINTERS SectionObjectPointer, BOOLEAN BcbListHeld)
{
  char *SharedCacheMap; // rdi
  __int64 v5; // rsi
  LARGE_INTEGER v6; // rbx
  __int64 v8; // rcx
  __int64 *BitmapRangeToClean; // rax
  _QWORD *v10; // rdx
  _QWORD *i; // rax
  _QWORD *v12; // rcx
  _KLOCK_QUEUE_HANDLE v13; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v13, 0, sizeof(v13));
  if ( BcbListHeld )
  {
    SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
  }
  else
  {
    KeRcuReadLock();
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
    if ( !SharedCacheMap )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeRcuReadUnlock();
      return (LARGE_INTEGER)0x7FFFFFFFFFFFFFFFLL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)SharedCacheMap + 67) + 768LL), &v13);
    ++*((_DWORD *)SharedCacheMap + 1);
    ++*((_DWORD *)SharedCacheMap + 136);
    KeReleaseInStackQueuedSpinLock(&v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeRcuReadUnlock();
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
  }
  v5 = *((_QWORD *)SharedCacheMap + 67);
  if ( CcGetPartitionForSectionObject((__int64)SectionObjectPointer) != v5 )
  {
    KeBugCheckEx(0x34u, 0x2447uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v6 = *(LARGE_INTEGER *)(SharedCacheMap + 48);
  if ( *((_DWORD *)SharedCacheMap + 28) )
  {
    v8 = *((_QWORD *)SharedCacheMap + 21);
    if ( v8 && *(_DWORD *)(v8 + 8) )
    {
      BitmapRangeToClean = CcFindBitmapRangeToClean(v8, 0LL);
      v6.QuadPart = (BitmapRangeToClean[2] + *((unsigned int *)BitmapRangeToClean + 6)) << 12;
    }
    v10 = SharedCacheMap + 16;
    for ( i = (_QWORD *)*((_QWORD *)SharedCacheMap + 2); ; i = (_QWORD *)*i )
    {
      v12 = i - 2;
      if ( i == v10 || *(_WORD *)v12 == 765 && *((_BYTE *)v12 + 2) )
      {
        break;
      }
    }
    if ( i != v10 && v12[1] < v6.QuadPart )
    {
      v6 = (LARGE_INTEGER)v12[1];
    }
  }
  if ( !BcbListHeld )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v13);
    CcDecrementOpenCount((__int64)SharedCacheMap);
    KeReleaseInStackQueuedSpinLock(&v13);
  }
  return v6;
}
