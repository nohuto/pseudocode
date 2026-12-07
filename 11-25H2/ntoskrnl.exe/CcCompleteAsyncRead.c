/*
 * XREFs of CcCompleteAsyncRead
 * Callers:
 *     CcAsyncReadWorker
 *     CcCompleteAsyncReadWorker
 *     CcPostWorkQueueAsyncRead
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCopyReadExceptionFilter
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     CcTelemetryBucketizeLatency
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     MmMapLockedPagesSpecifyCache
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

void __fastcall CcCompleteAsyncRead(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // r12
  _QWORD *v5; // r13
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // edx
  char *MappedSystemVa; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int v13; // [rsp+9Ch] [rbp-C4h]
  __int64 v14; // [rsp+A0h] [rbp-C0h]
  unsigned __int64 v15; // [rsp+A8h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-A0h]
  PMDL MemoryDescriptorList; // [rsp+D8h] [rbp-88h]
  __int64 v18; // [rsp+E8h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-68h] BYREF
  struct _KTHREAD *v20; // [rsp+110h] [rbp-50h]
  int v21; // [rsp+170h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+178h] [rbp+18h]
  int PagePriorityThread; // [rsp+180h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(a1 + 16);
  v18 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v22 = *(_DWORD *)(a1 + 40);
  v13 = *(_DWORD *)(a1 + 56);
  MemoryDescriptorList = *(PMDL *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(_QWORD **)(a1 + 80);
  v14 = *(_QWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 120);
  PsSetPagePriorityThread(v7, v13);
  v20 = KeGetCurrentThread();
  v20[1].TrapFrame = (_KTRAP_FRAME *)7;
  if ( *(int *)v4 >= 0 )
  {
    *(_DWORD *)v4 = 0;
    v9 = v22;
    *(_QWORD *)(v4 + 8) = v22;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
      v9 = v22;
    }
    if ( MappedSystemVa )
    {
      CcMapAndCopyFromCache(v18, v3, v9, 1, MappedSystemVa, &v21, v13, v14, 0LL);
    }
    else
    {
      *(_DWORD *)v4 = -1073741670;
    }
    v8 = v14;
  }
  else
  {
    v8 = v14;
  }
  if ( v8 )
  {
    IoDiskIoAttributionDereference(v8);
  }
  if ( v21 )
  {
    ++CcNumberAsyncReadRefaulted;
  }
  if ( v5 && *v5 )
  {
    guard_dispatch_icall_no_overrides(v5[1]);
  }
  KeGetCurrentThread()[1].TrapFrame = 0LL;
  PsSetPagePriorityThread((__int64)CurrentThread, PagePriorityThread);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 528));
  if ( !byte_140F8F601 )
  {
    v12 = *(_QWORD *)(v2 + 512) + 232LL;
    v15 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v6) / stru_140F8F5C8.QuadPart;
    CcTelemetryBucketizeLatency(v15, v12 + 1056, v12 + 1152);
    ++*(_QWORD *)(v12 + 1040);
    if ( v15 > *(_QWORD *)(v12 + 1048) )
    {
      *(_QWORD *)(v12 + 1048) = v15;
    }
  }
  v11 = *(_QWORD *)(a1 + 136);
  if ( v11 != *(_QWORD *)(v2 + 536) )
  {
    KeBugCheckEx(0x34u, 0x71CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 768), &LockHandle);
  CcDecrementOpenCount(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
