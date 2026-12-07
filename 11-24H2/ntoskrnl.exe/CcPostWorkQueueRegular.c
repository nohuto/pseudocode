/*
 * XREFs of CcPostWorkQueueRegular
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcPostWorkQueueRegular(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // r13
  __int64 *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140FC7B10 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, a1, 0, ((*(_DWORD *)(a1 + 128) - 2) & 0xFFFFFFFD) == 0);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
  if ( *(_DWORD *)(a1 + 128) == 3 && *(_QWORD *)(v3 + 104) != v3 + 104 )
  {
    v9 = *(_QWORD *)(v2 + 1056);
    if ( (v9 >= *(_QWORD *)(v2 + 1080) >> 2 || v9 > *(_QWORD *)(**(_QWORD **)(v2 + 8) + 18688LL) >> 1)
      && !CcIsWriteBehindThreadpoolAtLowPriority(v2) )
    {
      *(_BYTE *)(v3 + 224) = 1;
    }
  }
  v8 = *(__int64 **)(a2 + 8);
  if ( *v8 != a2 )
  {
LABEL_5:
    __fastfail(3u);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v8;
  *v8 = a1;
  *(_QWORD *)(a2 + 8) = a1;
  if ( !*(_BYTE *)(v3 + 196) )
  {
    v10 = v3 + 56;
    if ( *(_QWORD *)v10 != v10
      && (*(_DWORD *)(a1 + 128) != 2 || (unsigned int)(*(_DWORD *)(v3 + 188) + 1) <= *(_DWORD *)(v2 + 1288)) )
    {
      v4 = *(_QWORD **)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
      {
        goto LABEL_5;
      }
      v11 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)v10 = v11;
      *(_QWORD *)(v11 + 8) = v10;
      ++*(_DWORD *)(v3 + 48);
      CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    *v4 = 0LL;
    ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24), *(_QWORD *)(v2 + 8));
  }
}
