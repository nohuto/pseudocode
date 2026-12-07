/*
 * XREFs of CcWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcDebugExceptionFilter
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcNotifyWriteBehindVolume
 *     CcOkToAddWriteBehindThread
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CcPerformReadAhead
 *     CcReEngageWorkerThreads
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcShouldWorkOnThisQueue
 *     CcWriteBehind
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     memset_0
 */

char __fastcall CcWorkerThread(__int64 a1)
{
  _QWORD *v1; // r15
  _QWORD *NextWorkQueueEntry; // r14
  int v3; // r12d
  __int64 v4; // r13
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // bl
  volatile signed __int32 *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // r9d
  volatile signed __int32 *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // r8
  _QWORD *v18; // rcx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  __int64 **v21; // r12
  int v22; // eax
  __int64 v23; // rax
  _QWORD *v24; // r10
  _QWORD *v25; // rax
  __int64 *v26; // r10
  __int64 v27; // rcx
  _QWORD *v28; // r10
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E8h]
  char v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-C0h]
  int v34; // [rsp+50h] [rbp-B8h]
  _QWORD *v35; // [rsp+58h] [rbp-B0h]
  _QWORD *v36; // [rsp+60h] [rbp-A8h]
  _QWORD *v37; // [rsp+68h] [rbp-A0h]
  __int64 v38; // [rsp+70h] [rbp-98h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v42; // [rsp+A0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-50h]
  struct _KTHREAD *v44; // [rsp+C0h] [rbp-48h]
  char v46; // [rsp+118h] [rbp+10h]
  char v47; // [rsp+120h] [rbp+18h]
  int v48; // [rsp+128h] [rbp+20h]

  v1 = 0LL;
  NextWorkQueueEntry = 0LL;
  v30 = 0;
  v32 = 0LL;
  v36 = (_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v42, 0, sizeof(v42));
  v33 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v48 = v3;
  v34 = v3;
  if ( (unsigned int)(v3 - 1) > 1 )
  {
    KeBugCheckEx(0x34u, 0x19E9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v47 = v3 == 2;
  v4 = *(_QWORD *)(a1 + 56);
  v38 = v4;
  v5 = *(_QWORD *)(a1 + 72);
  v39 = v5;
  v31 = *(_QWORD *)(a1 + 64);
  v40 = v31;
  while ( 1 )
  {
    v6 = 0;
    v46 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    if ( v30 )
    {
      *(_BYTE *)(v5 + 196) = 0;
      v30 = 0;
      CcReEngageWorkerThreads(v4, v5, *(_DWORD *)(v5 + 180), *(_DWORD *)(v5 + 184));
    }
    if ( v33 == (_QWORD *)35422 )
    {
      if ( *((_DWORD *)NextWorkQueueEntry + 32) == 2 )
      {
        *(_QWORD *)(NextWorkQueueEntry[2] + 504LL) = NextWorkQueueEntry;
      }
      v20 = (_QWORD *)v1[1];
      if ( (_QWORD *)*v20 != v1 )
      {
        goto LABEL_47;
      }
      *NextWorkQueueEntry = v1;
      NextWorkQueueEntry[1] = v20;
      *v20 = NextWorkQueueEntry;
      v1[1] = NextWorkQueueEntry;
      v33 = 0LL;
    }
    if ( v3 != 2 )
    {
LABEL_7:
      if ( (v6 & 1) != 0 || (v6 |= 1u, v1 = (_QWORD *)(v5 + 72), (_QWORD *)*v1 == v1) )
      {
        if ( (v6 & 2) != 0 )
        {
          goto LABEL_44;
        }
        v6 |= 2u;
        v1 = (_QWORD *)(v5 + 88);
        if ( (_QWORD *)*v1 == v1 )
        {
          goto LABEL_44;
        }
      }
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 225) )
    {
      break;
    }
    while ( 1 )
    {
      if ( v3 != 2 )
      {
        goto LABEL_7;
      }
LABEL_44:
      if ( (v6 & 4) != 0 )
      {
        goto LABEL_45;
      }
      v6 |= 4u;
      v1 = (_QWORD *)(v5 + 104);
      if ( (_QWORD *)*v1 == v1 )
      {
        goto LABEL_45;
      }
LABEL_10:
      v35 = v1;
      if ( CcShouldWorkOnThisQueue(v4, v5, (__int64)v1, v47) )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v8, v7, v1);
        v37 = NextWorkQueueEntry;
        if ( NextWorkQueueEntry )
        {
          break;
        }
      }
    }
    if ( *(_BYTE *)(v5 + 224)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v5 + 216) + (unsigned int)CcExtraWBThreadDelay
      && *(_QWORD *)(v5 + 56) == v5 + 56
      && *(_DWORD *)(v4 + 976)
      && *(_QWORD *)(v5 + 104) != v5 + 104 )
    {
      v21 = (__int64 **)(v5 + 136);
      if ( *v21 != (__int64 *)v21 )
      {
        v22 = CcOkToAddWriteBehindThread(v4, v5);
        *(_QWORD *)(v5 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        if ( *(_DWORD *)(v5 + 152) && v22 == 3 )
        {
          *(_BYTE *)(v5 + 225) = 1;
        }
        if ( v22 == 2 )
        {
          v23 = **v21;
          if ( (__int64 **)(*v21)[1] != v21 || *(__int64 **)(v23 + 8) != *v21 )
          {
            goto LABEL_47;
          }
          *v21 = (__int64 *)v23;
          *(_QWORD *)(v23 + 8) = v21;
          ++*(_DWORD *)(v5 + 152);
          CcReferencePartitionAndPrivateVolumeCacheMap(v4, v31);
          *v24 = 0LL;
          ExQueueWorkItemToPartition(v24, 0, *(_DWORD *)(v5 + 24), *(_QWORD *)(v4 + 8));
          v46 = 1;
        }
      }
      v3 = v48;
    }
    if ( v1 == (_QWORD *)(v5 + 104) )
    {
      *(_QWORD *)(v5 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v4)
      || *(__int64 *)&SharedUserData.SystemTime.LowPart < *(_QWORD *)(v5 + 208) + (unsigned int)CcExtraWBThreadDelay
      || *(_QWORD *)(v5 + 56) != v5 + 56
      || *(_QWORD *)(v5 + 104) == v5 + 104
      || (v25 = (_QWORD *)(v5 + 136), v26 = *(__int64 **)(v5 + 136), v26 == (__int64 *)(v5 + 136))
      || *(_DWORD *)(v5 + 152) )
    {
      v9 = v46;
    }
    else
    {
      v27 = *v26;
      if ( (_QWORD *)v26[1] != v25 || *(__int64 **)(v27 + 8) != v26 )
      {
        goto LABEL_47;
      }
      *v25 = v27;
      *(_QWORD *)(v27 + 8) = v25;
      ++*(_DWORD *)(v5 + 152);
      CcReferencePartitionAndPrivateVolumeCacheMap(v4, v31);
      *v28 = 0LL;
      ExQueueWorkItemToPartition(v28, 0, *(_DWORD *)(v5 + 24), *(_QWORD *)(v4 + 8));
      *(_QWORD *)(v5 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v9 = 1;
    }
    if ( v1 == (_QWORD *)(v5 + 104) || (v10 = (volatile signed __int32 *)(v5 + 192), v1 == (_QWORD *)(v5 + 120)) )
    {
      v10 = (volatile signed __int32 *)(v5 + 188);
    }
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (xmmword_140FC7B50 & 0x20000) != 0 && v9 )
    {
      CcLogExtraWBThreadAction(v4, v5, 2);
    }
    if ( (xmmword_140FC7B50 & 0x20000) != 0 )
    {
      CcPerfLogWorkItemDequeue((__int64)NextWorkQueueEntry);
    }
    switch ( *((_DWORD *)NextWorkQueueEntry + 32) )
    {
      case 1:
        CcPerformReadAhead((__int64)NextWorkQueueEntry, NextWorkQueueEntry[2]);
        break;
      case 2:
        CurrentThread = KeGetCurrentThread();
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
        v11 = 0;
        do
        {
          v33 = NextWorkQueueEntry;
          CcWriteBehind(NextWorkQueueEntry[2], (__int64)&v32, v5);
          if ( v11 >= 0xA )
          {
            break;
          }
          ++v11;
        }
        while ( v33 == (_QWORD *)35422 );
        v44 = KeGetCurrentThread();
        *((_DWORD *)&v44[1].SwapListEntry + 3) &= ~2u;
        break;
      case 3:
        v12 = *(_QWORD *)(a1 + 64);
        v13 = *((_DWORD *)NextWorkQueueEntry + 4);
        if ( v12 )
        {
          CcLazyWriteScanVolume(v12, v5, (__int64)NextWorkQueueEntry, v13, BugCheckParameter4);
        }
        else
        {
          CcLazyWriteScan(v4, v5, (__int64)NextWorkQueueEntry, v13);
        }
        break;
      case 4:
        KeSetEvent((PRKEVENT)NextWorkQueueEntry[2], 0, 0);
        v30 = 1;
        break;
    }
    if ( v1 == (_QWORD *)(v5 + 104) || (v14 = (volatile signed __int32 *)(v5 + 192), v1 == (_QWORD *)(v5 + 120)) )
    {
      v14 = (volatile signed __int32 *)(v5 + 188);
    }
    _InterlockedDecrement(v14);
    if ( v33 == (_QWORD *)35422 )
    {
      if ( (xmmword_140FC7B50 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)NextWorkQueueEntry, 1, 0);
      }
    }
    else
    {
      if ( (xmmword_140FC7B50 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemComplete((__int64)NextWorkQueueEntry);
      }
      CcFreeWorkQueueEntry((_SLIST_ENTRY *)NextWorkQueueEntry);
    }
  }
  *(_BYTE *)(v5 + 225) = 0;
LABEL_45:
  if ( v3 == 2 )
  {
    v18 = *(_QWORD **)(v5 + 144);
    if ( *v18 != v5 + 136 )
    {
LABEL_47:
      __fastfail(3u);
    }
    v19 = v36;
    *v36 = v5 + 136;
    v19[1] = v18;
    *v18 = v19;
    *(_QWORD *)(v5 + 144) = v19;
    --*(_DWORD *)(v5 + 152);
    v3 = v48;
  }
  else
  {
    v15 = *(_QWORD **)(v5 + 64);
    if ( *v15 != v5 + 56 )
    {
      goto LABEL_47;
    }
    v16 = v36;
    *v36 = v5 + 56;
    v16[1] = v15;
    *v15 = v16;
    *(_QWORD *)(v5 + 64) = v16;
    --*(_DWORD *)(v5 + 48);
  }
  if ( *(_BYTE *)(v5 + 224) && !*(_DWORD *)(v5 + 152) && *(_DWORD *)(v5 + 48) <= 1u )
  {
    *(_BYTE *)(v5 + 224) = 0;
    memset_0(*(void **)(v4 + 1136), 0, 8LL * (unsigned int)(*(_DWORD *)(v4 + 864) + 1));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v31
    && v3 != 2
    && *(_DWORD *)(v5 + 48) <= 1u
    && *(_QWORD *)(v31 + 992) >= (unsigned __int64)*(unsigned int *)(v31 + 1040)
    && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v31 + 1600) + 5000000LL )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v42);
    CcNotifyWriteBehindVolume(v31, 32);
    KeReleaseInStackQueuedSpinLock(&v42);
  }
  if ( (xmmword_140FC7B50 & 0x20000) != 0 && v3 == 2 )
  {
    CcLogExtraWBThreadAction(v4, v5, 3);
  }
  return CcDereferencePartitionAndPrivateVolumeCacheMap(v4, v31);
}
