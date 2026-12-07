/*
 * XREFs of CcCanIWrite
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcCanIWriteStreamEx
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcGetPrivateVolumeCacheMapFromFileObject
 *     CcIsFileObjectDirectMapped
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPerfLogCanWriteFail
 *     CcPostDeferredWrites
 *     CcReferencePartitionFromFileObject
 *     CcReferencePrivateVolumeCacheMap
 *     CcScheduleLazyWriteScan
 *     DbgPrintEx
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     memset_0
 */

BOOLEAN __stdcall CcCanIWrite(PFILE_OBJECT FileObject, ULONG BytesToWrite, BOOLEAN Wait, UCHAR Retrying)
{
  __int64 *PrivateVolumeCacheMapFromFileObject; // rsi
  int v5; // r8d
  __int64 v6; // r14
  BOOLEAN v7; // bl
  UCHAR v8; // r10
  ULONG v9; // r9d
  ULONG Flags; // eax
  __int64 v12; // rdi
  _LIST_ENTRY *v13; // rcx
  char *v14; // r12
  char *v15; // r12
  bool IsFileObjectDirectMapped; // r15
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  _QWORD *SharedCacheMap; // rdx
  PLIST_ENTRY v19; // rax
  char v20; // r12
  BOOLEAN v21; // r15
  bool CanIWriteStream; // al
  KSPIN_LOCK *v24; // r8
  _BYTE *v25; // r14
  _BYTE *v26; // r12
  char v27; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v28; // [rsp+49h] [rbp-BFh]
  int v29; // [rsp+4Ch] [rbp-BCh]
  PLIST_ENTRY ListHead; // [rsp+50h] [rbp-B8h]
  _BYTE *v31; // [rsp+58h] [rbp-B0h]
  _BYTE *v32; // [rsp+60h] [rbp-A8h]
  __int64 Object; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  int v38; // [rsp+A8h] [rbp-60h] BYREF
  PFILE_OBJECT v39; // [rsp+B0h] [rbp-58h]
  ULONG v40; // [rsp+B8h] [rbp-50h]
  _LIST_ENTRY ListEntry; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *p_Object; // [rsp+D0h] [rbp-38h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int64 *v44; // [rsp+F8h] [rbp-10h]
  char v45; // [rsp+100h] [rbp-8h]
  volatile unsigned __int64 TickCountQuad; // [rsp+108h] [rbp+0h]

  PrivateVolumeCacheMapFromFileObject = 0LL;
  v5 = 0;
  v6 = 0LL;
  v28 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 1;
  v8 = Retrying;
  v29 = 0;
  v9 = BytesToWrite;
  v36 = 0LL;
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return v7;
  }
  if ( FileObject )
  {
    Flags = FileObject->Flags;
    if ( (Flags & 0x10) != 0 || (Flags & 0x1000000) != 0 )
    {
      return v7;
    }
    KeRcuReadLock();
    v12 = CcReferencePartitionFromFileObject((__int64)FileObject);
    PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject(FileObject, v12);
    CcReferencePrivateVolumeCacheMap((__int64)PrivateVolumeCacheMapFromFileObject);
    v13 = (_LIST_ENTRY *)(PrivateVolumeCacheMapFromFileObject + 138);
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v13 = (_LIST_ENTRY *)(v12 + 1168);
    }
    ListHead = v13;
    v14 = (char *)PrivateVolumeCacheMapFromFileObject + 708;
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v14 = (char *)(v12 + 780);
    }
    v31 = v14;
    v15 = (char *)PrivateVolumeCacheMapFromFileObject + 1172;
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v15 = (char *)(v12 + 1292);
    }
    v32 = v15;
    HIBYTE(v28) = 1;
    IsFileObjectDirectMapped = CcIsFileObjectDirectMapped((__int64)FileObject);
    if ( !byte_140F8F601 )
    {
      SectionObjectPointer = FileObject->SectionObjectPointer;
      if ( SectionObjectPointer )
      {
        SharedCacheMap = SectionObjectPointer->SharedCacheMap;
        if ( SharedCacheMap )
        {
          v6 = SharedCacheMap[64];
          v36 = v6;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
          LOBYTE(v28) = 1;
        }
      }
    }
    KeRcuReadUnlock();
    if ( IsFileObjectDirectMapped || CcEnablePerVolumeLazyWriter && !PrivateVolumeCacheMapFromFileObject )
    {
      goto LABEL_24;
    }
    v8 = Retrying;
    v9 = BytesToWrite;
    v5 = v29;
    v19 = ListHead;
  }
  else
  {
    v12 = *((_QWORD *)PspSystemPartition + 1);
    v31 = (_BYTE *)(v12 + 780);
    v19 = (PLIST_ENTRY)(v12 + 1168);
    ListHead = (PLIST_ENTRY)(v12 + 1168);
    v32 = (_BYTE *)(v12 + 1292);
  }
  if ( !CcEnablePerVolumeLazyWriter || FileObject )
  {
    while ( 1 )
    {
      v20 = 0;
      v21 = 0;
      v29 = v5 + 1;
      v27 = 0;
      if ( v8 || v19->Flink == v19 || CcAzure_LargeWriteSize && v9 && v9 >= CcAzure_LargeWriteSize )
      {
        CanIWriteStream = CcCanIWriteStreamEx(
                            (KSPIN_LOCK *)v12,
                            (__int64)PrivateVolumeCacheMapFromFileObject,
                            (__int64)FileObject,
                            v9,
                            0,
                            0,
                            &v27);
        v20 = v27;
        v21 = CanIWriteStream;
        if ( CanIWriteStream && !v27 )
        {
          break;
        }
        if ( v29 == 2 && CanIWriteStream )
        {
          break;
        }
      }
      if ( (xmmword_140FC7B10 & 0x20000) != 0 )
      {
        CcPerfLogCanWriteFail((__int64)FileObject, BytesToWrite, *(_QWORD *)(v12 + 1056), *(_QWORD *)(v12 + 1080));
      }
      CcAdjustWriteBehindThreadPoolIfNeeded(v12, 1);
      if ( Wait )
      {
        Object = 393216LL;
        memset_0(&v38, 0, 0x68uLL);
        v43 = v12;
        v34[1] = v34;
        v44 = PrivateVolumeCacheMapFromFileObject;
        v34[0] = v34;
        v40 = BytesToWrite;
        p_Object = &Object;
        v38 = 6816508;
        v39 = FileObject;
        TickCountQuad = SharedUserData.TickCountQuad;
        if ( !v21 || (v45 = 1, !v27) )
        {
          v45 = 0;
        }
        v24 = (KSPIN_LOCK *)(v12 + 1216);
        if ( Retrying )
        {
          ExInterlockedInsertHeadList(ListHead, &ListEntry, v24);
        }
        else
        {
          ExInterlockedInsertTailList(ListHead, &ListEntry, v24);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 768), &LockHandle);
        if ( CcEnablePerVolumeLazyWriter )
        {
          CcNotifyWriteBehindVolume(
            (__int64)PrivateVolumeCacheMapFromFileObject,
            *((_BYTE *)PrivateVolumeCacheMapFromFileObject + 1172) != 0 ? 16 : 4);
          if ( !*((_BYTE *)PrivateVolumeCacheMapFromFileObject + 1172) )
          {
            *((_BYTE *)PrivateVolumeCacheMapFromFileObject + 985) = 1;
          }
        }
        else
        {
          CcNotifyWriteBehindInternal(v12, *(_BYTE *)(v12 + 1292) != 0 ? 16 : 4);
          if ( !*(_BYTE *)(v12 + 1292) )
          {
            *(_BYTE *)(v12 + 1049) = 1;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        CcPostDeferredWrites(v12, (__int64)PrivateVolumeCacheMapFromFileObject);
        if ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) )
        {
          v25 = v31;
          v26 = v32;
          do
          {
            if ( *v26 || *v25 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 768), &LockHandle);
              CcScheduleLazyWriteScan((_BYTE *)v12, PrivateVolumeCacheMapFromFileObject, 1, 0);
              if ( *v25 )
              {
                *v25 = 0;
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            CcPostDeferredWrites(v12, (__int64)PrivateVolumeCacheMapFromFileObject);
          }
          while ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) );
          v6 = v36;
        }
        break;
      }
      if ( v29 != 1 )
      {
        if ( v6 )
        {
          ++*(_QWORD *)(v6 + 400);
        }
        v7 = v21;
        break;
      }
      if ( !v21 )
      {
        v7 = 0;
        break;
      }
      if ( !v20 )
      {
        break;
      }
      Interval.HighPart = -1;
      Interval.LowPart = -10000 * CcSoftThrottleDelay;
      DbgPrintEx(0x7Fu, 2u, "CcCanIWrite: will delay %lums before retrying async-write\n", CcSoftThrottleDelay);
      if ( v6 )
      {
        ++*(_QWORD *)(v6 + 408);
      }
      KeDelayExecutionThread(0, 0, &Interval);
      v19 = ListHead;
      v5 = v29;
      v9 = BytesToWrite;
      v8 = Retrying;
    }
  }
LABEL_24:
  if ( (_BYTE)v28 )
  {
    ++*(_QWORD *)(v6 + 392);
    CcDecrementVolumeUseCountWithDelete(v6);
  }
  if ( HIBYTE(v28) )
  {
    CcDereferencePartitionAndPrivateVolumeCacheMap(v12, (__int64)PrivateVolumeCacheMapFromFileObject);
  }
  return v7;
}
