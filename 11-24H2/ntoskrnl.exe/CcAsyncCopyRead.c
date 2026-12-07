/*
 * XREFs of CcAsyncCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcGetNodeForReadAhead
 *     CcPostWorkQueueAsyncRead
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

BOOLEAN CcAsyncCopyRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread,
        PCC_ASYNC_READ_CONTEXT AsyncReadContext)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID SharedCacheMap; // rdi
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 Ahead; // rax
  _DWORD *v17; // r9
  __int64 v18; // rbp
  __int64 v19; // rcx
  PETHREAD CurrentThread; // rsi
  ULONG_PTR v21; // r9
  _QWORD *PoolWithTagFromNode; // rax
  void *v23; // r14
  NTSTATUS WorkQueueEntry; // r15d
  volatile signed __int64 *v25; // rcx
  _QWORD *v26; // rdx
  LONGLONG *v27; // rax
  PCC_ASYNC_READ_CONTEXT v28; // rdi
  int PagePriorityThread; // eax
  __int64 v30; // rdx
  LARGE_INTEGER *v31; // r14
  unsigned int NestingLevel; // ecx
  __int64 v34; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  PVOID P; // [rsp+90h] [rbp+8h] BYREF
  PLARGE_INTEGER v37; // [rsp+98h] [rbp+10h]

  v37 = FileOffset;
  PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v13 = *((_QWORD *)SharedCacheMap + 67);
  v34 = v13;
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap, v14, v15, (__int64)FileObject->PrivateCacheMap);
  v18 = Ahead;
  if ( FileOffset->QuadPart + Length > *((_QWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x403uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v19 = 0LL;
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  CurrentThread = IoIssuerThread;
  if ( CcEnableReadAheadInAsyncRead && (*v17 & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, Length, IoIssuerThread, Ahead);
    v19 = 0LL;
  }
  ++qword_140F8F628;
  if ( !dword_140F8F724 && !byte_140F8F601 && CcTelemetryGlobalData && !dword_140F8F720 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v21 = *(unsigned int *)(v18 + 24);
  LODWORD(v21) = v21 | 0x80000000;
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v19, 8uLL, 0x73416343uLL, v21);
  v23 = PoolWithTagFromNode;
  if ( !PoolWithTagFromNode )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  *PoolWithTagFromNode = 0LL;
  WorkQueueEntry = CcAllocateWorkQueueEntry(v13, *((_QWORD *)SharedCacheMap + 75), v18, (PSLIST_ENTRY *)&P);
  if ( WorkQueueEntry < 0 )
  {
    ExFreePoolWithTag(v23, 'sAcC');
    RtlRaiseStatus(WorkQueueEntry);
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  v25 = (volatile signed __int64 *)CurrentThread->Process[3].Padding[4];
  if ( v25 )
  {
    if ( ((Length + 4095) & 0xFFFFF000) != 0 )
    {
      _InterlockedAdd64(v25, (Length + 4095) & 0xFFFFF000);
    }
    _InterlockedIncrement64(v25 + 2);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  _InterlockedIncrement((volatile signed __int32 *)SharedCacheMap + 132);
  v26 = P;
  v27 = (LONGLONG *)v37;
  *((_DWORD *)P + 32) = 5;
  v26[2] = SharedCacheMap;
  v28 = AsyncReadContext;
  v26[4] = FileObject;
  v26[3] = *v27;
  *((_DWORD *)v26 + 10) = Length;
  v26[6] = v23;
  v26[8] = v28->Mdl;
  v26[9] = IoStatus;
  v26[10] = v28;
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  *(_DWORD *)(v30 + 56) = PagePriorityThread;
  v31 = (LARGE_INTEGER *)P;
  *((_QWORD *)P + 11) = KeGetCurrentThread()->ApcState.Process;
  v31[12].QuadPart = (LONGLONG)CurrentThread;
  LOBYTE(v31[14].LowPart) = v28->RequestorMode;
  v31[14].HighPart = v28->NestingLevel;
  v31[15] = PerformanceCounter;
  v31[13].QuadPart = 0LL;
  IoReferenceIoAttributionFromThread(CurrentThread, (unsigned __int64 *)&v31[13].QuadPart);
  NestingLevel = v28->NestingLevel;
  if ( NestingLevel > CcMaxNestingLevel )
  {
    KeBugCheckEx(0x34u, 0x4A9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcPostWorkQueueAsyncRead((_SLIST_ENTRY *)v31, *(_QWORD *)(v18 + 256) + 16LL * NestingLevel);
  return 1;
}
