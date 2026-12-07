/*
 * XREFs of CcWriteBehindPostProcess
 * Callers:
 *     CcCompleteAsyncWriteBehind
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcGetFlushedValidData
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcIsFatalWriteError
 *     CcMmLogLostDelayedWriteError
 *     CcReferenceSharedCacheMapFileObject
 *     CcScheduleLazyWriteScan
 *     CcSetValidData
 *     CcShouldIssueVDLUpdate
 *     CcWriteBehindReleaseFile
 *     ExAcquireFastMutex
 *     FsRtlAcquireFileExclusive
 *     FsRtlReleaseFile
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcWriteBehindPostProcess(__int64 a1, char a2)
{
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 PrivateVolumeCacheMap; // rax
  NTSTATUS v8; // edx
  int valid; // r14d
  struct _FILE_OBJECT *FileObject; // rbx
  int v11; // ecx
  char result; // al
  char v13; // cl
  int v14; // eax
  struct _FILE_OBJECT *v15; // rbx
  struct _FILE_OBJECT *v16; // rbx
  _BYTE *v17; // rax
  _BYTE *v18; // rdx
  char v19; // r9
  char v20; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+48h] [rbp-20h] BYREF
  char v23; // [rsp+B0h] [rbp+48h]
  char v24; // [rsp+B8h] [rbp+50h]
  LARGE_INTEGER FlushedValidData; // [rsp+C0h] [rbp+58h] BYREF
  _BYTE *v26; // [rsp+C8h] [rbp+60h]

  v24 = 0;
  v23 = 0;
  memset(&v22, 0, sizeof(v22));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    CcWriteBehindReleaseFile(a1);
  }
  v3 = *(_QWORD *)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(v3 + 128) == 2 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v23 = *(_BYTE *)(v3 + 56);
    v6 = *(_QWORD *)(v5 + 536);
    PrivateVolumeCacheMap = CcGetPrivateVolumeCacheMap(v5);
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 24);
    v6 = *(_QWORD *)(v3 + 136);
    PrivateVolumeCacheMap = *(_QWORD *)(v3 + 144);
  }
  v8 = *(_DWORD *)v4;
  v26 = (_BYTE *)PrivateVolumeCacheMap;
  if ( v8 != STATUS_VERIFY_REQUIRED && CcIsFatalWriteError(v5, v8) )
  {
    v16 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
    CcMmLogLostDelayedWriteError(v16, *(_DWORD *)v4);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (ULONG_PTR)v16, 1666409283LL);
  }
  valid = 0;
  ExAcquireFastMutex((PKGUARDED_MUTEX)(v5 + 288));
  FlushedValidData = *(LARGE_INTEGER *)(v5 + 40);
  if ( CcShouldIssueVDLUpdate(v5) )
  {
    FlushedValidData = CcGetFlushedValidData(*(PSECTION_OBJECT_POINTERS *)(a1 + 24), 1u);
    if ( FlushedValidData.QuadPart >= *(_QWORD *)(v5 + 40) )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 288));
      v15 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
      valid = CcSetValidData(v15, (__int64 *)&FlushedValidData);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (ULONG_PTR)v15, 1666409283LL);
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v5 + 288));
      if ( valid < 0 )
      {
        if ( valid != -1073741670 && valid != -2147483626 && valid != -1073741740 )
        {
          FlushedValidData = *(LARGE_INTEGER *)(v5 + 48);
        }
      }
      else
      {
        *(LARGE_INTEGER *)(v5 + 40) = FlushedValidData;
      }
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 288));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
  --*(_DWORD *)(v5 + 4);
  --*(_DWORD *)(v5 + 544);
  if ( *(_DWORD *)(v5 + 4) )
  {
    v13 = 0;
  }
  else if ( valid == -1073741740 || valid == -2147483626 || valid == -1073741670 )
  {
    if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
    {
      CcCancelMmWaitForUninitializeCacheMap(v5);
    }
    if ( *(_DWORD *)(v5 + 112) )
    {
      v13 = 0;
    }
    else
    {
      CcInsertIntoDirtySharedCacheMapList(v5);
      v13 = 1;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FileObject = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
    FsRtlAcquireFileExclusive(FileObject);
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v22);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v11 = *(_DWORD *)(v5 + 4);
    if ( !v11
      && (!*(_DWORD *)(v5 + 112)
       && (*(_QWORD *)(v5 + 40) == 0x7FFFFFFFFFFFFFFFLL
        || (*(_DWORD *)(v5 + 152) & 0x400) == 0
        || FlushedValidData.QuadPart >= *(_QWORD *)(v5 + 48))
       || !*(_QWORD *)(v5 + 8) && (*(_DWORD *)(v5 + 152) & 4) == 0) )
    {
      CcDeleteSharedCacheMap((_QWORD *)v5, &v22, &LockHandle, 1, FileObject);
      *(_QWORD *)(v4 + 8) = 0LL;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(v5 + 112) )
    {
      if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
      {
        CcCancelMmWaitForUninitializeCacheMap(v5);
      }
    }
    else if ( !v11 )
    {
      CcInsertIntoDirtySharedCacheMapList(v5);
      v24 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v22);
    FsRtlReleaseFile(FileObject);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (ULONG_PTR)FileObject, 1666409283LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v13 = v24;
  }
  v14 = *(_DWORD *)(v5 + 152);
  if ( (v14 & 0x10000) != 0 && !*(_BYTE *)(a1 + 136) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = 0;
    *(_BYTE *)(a1 + 137) = 1;
    return result;
  }
  if ( *(_QWORD *)(v4 + 8) != 35422LL )
  {
    *(_DWORD *)(v5 + 152) = v14 & 0xFFFFFFDF;
  }
  if ( v13 )
  {
    if ( CcEnablePerVolumeLazyWriter )
    {
      v17 = (_BYTE *)(*(_QWORD *)(v5 + 600) + 986LL);
    }
    else
    {
      v17 = (_BYTE *)(*(_QWORD *)(v5 + 536) + 1050LL);
    }
    v18 = v26;
    *v17 = 1;
    if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
    {
      v19 = 1;
      v20 = 1;
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    CcScheduleLazyWriteScan((_BYTE *)v6, v18, v20, v19);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_16:
  if ( v23 )
  {
    KeSetEvent((PRKEVENT)(v3 + 32), 0, 0);
  }
  return 1;
}
