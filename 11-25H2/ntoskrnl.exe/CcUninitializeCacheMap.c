/*
 * XREFs of CcUninitializeCacheMap
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcDecrementOpenCountDeferDelete
 *     CcDeleteSharedCacheMap
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeWorkQueueEntry
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPurgeCacheSection
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcScheduleLazyWriteScan
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 */

BOOLEAN __stdcall CcUninitializeCacheMap(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER TruncateSize,
        PCACHE_UNINITIALIZE_EVENT UninitializeEvent)
{
  __int64 v4; // rdi
  _BYTE *PrivateVolumeCacheMap; // r13
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v9; // r11
  PFILE_OBJECT *PrivateCacheMap; // r15
  __int64 SharedCacheMap; // rbx
  PFILE_OBJECT **v12; // rdx
  PVOID *v13; // rcx
  int v14; // eax
  BOOLEAN v15; // si
  char v17; // cl
  _BYTE *v18; // rax
  char v19; // r9
  char v20; // r8
  __int64 FsContext; // rcx
  PFILE_OBJECT v22; // rax
  __int64 v23; // rdx
  __int64 *p_Type; // rcx
  PFILE_OBJECT P; // [rsp+30h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v27; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v28; // [rsp+68h] [rbp-18h] BYREF
  bool v29; // [rsp+D8h] [rbp+58h]

  P = 0LL;
  v4 = 0LL;
  v29 = 0;
  PrivateVolumeCacheMap = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v27, 0, sizeof(v27));
  memset(&v28, 0, sizeof(v28));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  SectionObjectPointer = FileObject->SectionObjectPointer;
  v9 = 0;
  PrivateCacheMap = (PFILE_OBJECT *)FileObject->PrivateCacheMap;
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  if ( SharedCacheMap )
  {
    v4 = *(_QWORD *)(SharedCacheMap + 536);
    PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap((__int64)SectionObjectPointer->SharedCacheMap);
    CcReferencePartitionAndPrivateVolumeCacheMap(v4, (__int64)PrivateVolumeCacheMap);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v27);
    v9 = 0;
  }
  if ( PrivateCacheMap )
  {
    if ( PrivateCacheMap[1] != FileObject )
    {
      KeBugCheckEx(0x34u, 0xB9DuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( !v4 )
    {
      KeBugCheckEx(0x34u, 0xBA3uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( PrivateCacheMap[14] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 832), &v28);
      v22 = PrivateCacheMap[14];
      if ( v22 )
      {
        v23 = *(_QWORD *)&v22->Type;
        ++CcDbgNumberOfNoopedReadAheads;
        P = v22;
        if ( *(PFILE_OBJECT *)(v23 + 8) != v22
          || (p_Type = (__int64 *)&v22->DeviceObject->Type, (PFILE_OBJECT)*p_Type != v22) )
        {
LABEL_9:
          __fastfail(3u);
        }
        *p_Type = v23;
        *(_QWORD *)(v23 + 8) = p_Type;
        v22->DeviceObject = 0LL;
        *(_QWORD *)&v22->Type = 0LL;
        if ( (PFILE_OBJECT)v22->Vpb != FileObject )
        {
          KeBugCheckEx(0x34u, 0xBC4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        CcDecrementOpenCountDeferDelete(SharedCacheMap, v23, 1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
      v9 = 0;
    }
    --*(_DWORD *)(SharedCacheMap + 4);
    v12 = (PFILE_OBJECT **)PrivateCacheMap[12];
    if ( v12[1] != PrivateCacheMap + 12 )
    {
      goto LABEL_9;
    }
    v13 = (PVOID *)PrivateCacheMap[13];
    if ( *v13 != PrivateCacheMap + 12 )
    {
      goto LABEL_9;
    }
    *v13 = v12;
    v12[1] = (PFILE_OBJECT *)v13;
    if ( PrivateCacheMap == (PFILE_OBJECT *)(SharedCacheMap + 384) )
    {
      *(_WORD *)PrivateCacheMap = 0;
      PrivateCacheMap = 0LL;
    }
    FileObject->PrivateCacheMap = 0LL;
  }
  if ( !SharedCacheMap )
  {
    if ( TruncateSize && !TruncateSize->QuadPart && FileObject->SectionObjectPointer->DataSectionObject )
    {
      if ( v4 )
      {
        KeBugCheckEx(0x34u, 0xCEBuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CcPurgeCacheSection(FileObject->SectionObjectPointer, TruncateSize, 0, 0);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( UninitializeEvent )
    {
      KeSetEvent(&UninitializeEvent->Event, 0, 0);
    }
    goto LABEL_35;
  }
  if ( TruncateSize )
  {
    if ( TruncateSize->QuadPart || !*(_QWORD *)(SharedCacheMap + 8) )
    {
      if ( *(_QWORD *)(SharedCacheMap + 232) == SharedCacheMap + 232 )
      {
        *(LARGE_INTEGER *)(SharedCacheMap + 8) = *TruncateSize;
      }
    }
    else
    {
      *(_DWORD *)(SharedCacheMap + 152) |= 0x10u;
    }
  }
  if ( *(_DWORD *)(SharedCacheMap + 4) )
  {
    if ( UninitializeEvent )
    {
      if ( *(_QWORD *)(SharedCacheMap + 232) == SharedCacheMap + 232 )
      {
        UninitializeEvent->Next = *(_CACHE_UNINITIALIZE_EVENT **)(SharedCacheMap + 280);
        *(_QWORD *)(SharedCacheMap + 280) = UninitializeEvent;
        v29 = (FileObject->DeviceObject->Characteristics & 0x10) != 0;
      }
      else
      {
        KeSetEvent(&UninitializeEvent->Event, 0, 0);
      }
    }
    goto LABEL_58;
  }
  if ( *(_QWORD *)(SharedCacheMap + 232) != SharedCacheMap + 232 )
  {
    KeBugCheckEx(0x34u, 0xC40uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( UninitializeEvent )
  {
    UninitializeEvent->Next = *(_CACHE_UNINITIALIZE_EVENT **)(SharedCacheMap + 280);
    *(_QWORD *)(SharedCacheMap + 280) = UninitializeEvent;
    v29 = (FileObject->DeviceObject->Characteristics & 0x10) != 0;
  }
  v14 = *(_DWORD *)(SharedCacheMap + 152);
  if ( (v14 & 4) != 0 || UninitializeEvent )
  {
    if ( (v14 & 0x20) != 0 )
    {
      goto LABEL_39;
    }
    if ( !*(_DWORD *)(SharedCacheMap + 112)
      && ((v14 & 0x400) == 0 || *(_QWORD *)(SharedCacheMap + 40) == 0x7FFFFFFFFFFFFFFFLL) )
    {
      CcDeleteSharedCacheMap((_QWORD *)SharedCacheMap, &LockHandle, &v27, 0, 0LL);
      v15 = 1;
      v29 = 0;
      goto LABEL_24;
    }
  }
  else if ( (v14 & 0x20) != 0 )
  {
    goto LABEL_39;
  }
  CcInsertIntoDirtySharedCacheMapList(SharedCacheMap);
LABEL_39:
  v17 = CcEnablePerVolumeLazyWriter;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v18 = (_BYTE *)(*(_QWORD *)(SharedCacheMap + 600) + 986LL);
  }
  else
  {
    v18 = (_BYTE *)(*(_QWORD *)(SharedCacheMap + 536) + 1050LL);
  }
  *v18 = 1;
  if ( *(_BYTE *)(v4 + 1294) == v9 )
  {
    if ( !UninitializeEvent || (*(_DWORD *)(SharedCacheMap + 152) & 0x20) != 0 )
    {
      v19 = 0;
      v20 = 0;
    }
    else
    {
      v19 = 1;
      v20 = 1;
    }
    CcScheduleLazyWriteScan((_BYTE *)v4, PrivateVolumeCacheMap, v20, v19);
  }
  else
  {
    *(_DWORD *)(SharedCacheMap + 152) |= 0x10000u;
    if ( v17 )
    {
      CcNotifyWriteBehindVolume((__int64)PrivateVolumeCacheMap, 8);
      if ( !PrivateVolumeCacheMap[1172] )
      {
        PrivateVolumeCacheMap[985] = 1;
      }
    }
    else
    {
      CcNotifyWriteBehindInternal(v4, 8);
      if ( !*(_BYTE *)(v4 + 1292) )
      {
        *(_BYTE *)(v4 + 1049) = 1;
      }
    }
  }
LABEL_58:
  KeReleaseInStackQueuedSpinLock(&v27);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_35:
  v15 = 0;
LABEL_24:
  CcFreePrivateCacheMapIgnoreNull(PrivateCacheMap);
  if ( v29 )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v4, 1);
  }
  if ( P )
  {
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    FsContext = (__int64)P->FsContext;
    if ( FsContext )
    {
      IoDiskIoAttributionDereference(FsContext);
    }
    CcFreeWorkQueueEntry((_SLIST_ENTRY *)P);
  }
  if ( v4 )
  {
    CcDereferencePartitionAndPrivateVolumeCacheMap(v4, (__int64)PrivateVolumeCacheMap);
  }
  return v15;
}
