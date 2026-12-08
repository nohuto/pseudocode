/*
 * XREFs of CcSetFileSizesEx
 * Callers:
 *     CcSetFileSizes
 * Callees:
 *     CcDecrementOpenCount
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcExtendVacbArray
 *     CcPurgeAndClearCacheSection
 *     CcPurgeCacheSection
 *     CcUnmapVacbArray
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmExtendSection
 *     MmFlushSection
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall CcSetFileSizesEx(PFILE_OBJECT FileObject, PCC_FILE_SIZES FileSizes)
{
  LARGE_INTEGER AllocationSize; // r12
  LARGE_INTEGER FileSize; // rbx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r15
  _LARGE_INTEGER ValidDataLength; // rdi
  __int64 SharedCacheMap; // rsi
  char v7; // r13
  KSPIN_LOCK *v8; // r14
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rbx
  NTSTATUS v11; // edi
  NTSTATUS result; // eax
  NTSTATUS v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rax
  NTSTATUS v16; // eax
  NTSTATUS v17; // ebx
  struct _IO_STATUS_BLOCK v18; // [rsp+30h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  LARGE_INTEGER v21; // [rsp+B0h] [rbp+40h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+48h] BYREF

  AllocationSize = FileSizes->AllocationSize;
  FileSize = FileSizes->FileSize;
  SectionObjectPointer = FileObject->SectionObjectPointer;
  ValidDataLength = FileSizes->ValidDataLength;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v21 = AllocationSize;
  memset(&v19, 0, sizeof(v19));
  FileOffset = FileSize;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  v7 = 1;
  if ( SharedCacheMap && *(_QWORD *)(SharedCacheMap + 176) )
  {
    v8 = (KSPIN_LOCK *)(*(_QWORD *)(SharedCacheMap + 536) + 768LL);
    KeAcquireInStackQueuedSpinLock(v8, &v19);
    if ( AllocationSize.QuadPart <= *(_QWORD *)(SharedCacheMap + 32) )
    {
      goto LABEL_4;
    }
    ++*(_DWORD *)(SharedCacheMap + 4);
    ++*(_DWORD *)(SharedCacheMap + 544);
    KeReleaseInStackQueuedSpinLock(&v19);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = *(_DWORD *)(SharedCacheMap + 608);
    v7 = 0;
    v15 = v14 - 1;
    v21.QuadPart += v15;
    v21.LowPart &= ~(_DWORD)v15;
    if ( v14 < 0x400000 )
    {
      *(_DWORD *)(SharedCacheMap + 608) = 2 * v14;
    }
    v16 = MmExtendSection(*(_QWORD *)(SharedCacheMap + 176), &v21, 1);
    v17 = v16;
    if ( v16 < 0 )
    {
      if ( !FsRtlIsNtstatusExpected(v16) )
      {
        v17 = STATUS_UNEXPECTED_MM_EXTEND_ERR;
      }
    }
    else
    {
      v17 = CcExtendVacbArray(SharedCacheMap, v21.QuadPart);
    }
    KeAcquireInStackQueuedSpinLock(v8, &v19);
    CcDecrementOpenCount(SharedCacheMap);
    if ( v17 < 0 )
    {
      KeReleaseInStackQueuedSpinLock(&v19);
      RtlRaiseStatus(v17);
    }
    SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
    if ( SharedCacheMap )
    {
LABEL_4:
      ++*(_DWORD *)(SharedCacheMap + 4);
      ++*(_DWORD *)(SharedCacheMap + 544);
      if ( v7 )
      {
        KeReleaseInStackQueuedSpinLock(&v19);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock(v8, &v19);
      }
      v9 = *(LARGE_INTEGER *)(SharedCacheMap + 40);
      v10 = FileOffset;
      if ( v9.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( FileOffset.QuadPart < v9.QuadPart )
        {
          *(LARGE_INTEGER *)(SharedCacheMap + 40) = FileOffset;
        }
        *(_LARGE_INTEGER *)(SharedCacheMap + 48) = ValidDataLength;
      }
      v11 = 0;
      if ( v10.QuadPart < *(_QWORD *)(SharedCacheMap + 8) && (*(_DWORD *)(SharedCacheMap + 152) & 4) == 0 )
      {
        KeReleaseInStackQueuedSpinLock(&v19);
        if ( CcUnmapVacbArray(SharedCacheMap, (__int64 *)&FileOffset, 0, 0, 0, 0) )
        {
          if ( !v10.QuadPart )
          {
            if ( *(_QWORD *)(SharedCacheMap + 168) )
            {
              CcDeleteMbcb(SharedCacheMap);
            }
            if ( *(_QWORD *)(SharedCacheMap + 16) != SharedCacheMap + 16 )
            {
              CcDeleteBcbs(SharedCacheMap);
            }
          }
          v13 = CcPurgeAndClearCacheSection((_QWORD *)SharedCacheMap, &FileOffset);
          v10 = FileOffset;
          v11 = v13;
        }
        KeAcquireInStackQueuedSpinLock(v8, &v19);
      }
      *(LARGE_INTEGER *)(SharedCacheMap + 8) = v10;
      CcDecrementOpenCount(SharedCacheMap);
      KeReleaseInStackQueuedSpinLock(&v19);
      return v11;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&v19);
      return 0;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (FileSize.LowPart & 0xFFF) == 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
    MmFlushSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset.QuadPart, 1LL, 0LL, &v18, 0);
    result = v18.Status;
    if ( v18.Status >= 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
  }
  return result;
}
