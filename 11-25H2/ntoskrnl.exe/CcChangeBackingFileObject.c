/*
 * XREFs of CcChangeBackingFileObject
 * Callers:
 *     FsRtlChangeBackingFileObject
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReplaceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall CcChangeBackingFileObject(PFILE_OBJECT a1, PFILE_OBJECT a2)
{
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  unsigned int v7; // ebx
  char *SharedCacheMap; // rcx
  volatile __int64 *v10; // rcx
  struct _FILE_OBJECT *v11; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = KeAbPreAcquire((__int64)&CcChangeSharedCacheMapFileLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&CcChangeSharedCacheMapFileLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&CcChangeSharedCacheMapFileLock, (char *)v4, (__int64)&CcChangeSharedCacheMapFileLock);
  }
  v7 = 0;
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  if ( a1 && a1->SectionObjectPointer != a2->SectionObjectPointer )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v7 = -1073741584;
    goto LABEL_11;
  }
  SharedCacheMap = (char *)a2->SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap )
  {
    goto LABEL_20;
  }
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x100000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v7 = -1073741637;
LABEL_11:
    KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
    return v7;
  }
  v10 = (volatile __int64 *)(SharedCacheMap + 96);
  v11 = (struct _FILE_OBJECT *)(*v10 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( a1 )
  {
    if ( v11 != a1 )
    {
LABEL_20:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
      }
      goto LABEL_11;
    }
  }
  ObFastReplaceObject(v10, (ULONG_PTR)a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
  }
  KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
  ObfReferenceObjectWithTag(a2, 'tlfD');
  ObDereferenceObjectDeferDeleteWithTag(v11, 'tlfD');
  return 0LL;
}
