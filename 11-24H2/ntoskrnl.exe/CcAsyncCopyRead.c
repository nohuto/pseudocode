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
  __int64 Ahead; // rax
  _DWORD *v15; // r9
  __int64 v16; // rbp
  __int64 v17; // rcx
  PETHREAD CurrentThread; // rsi
  ULONG_PTR v19; // r9
  _QWORD *PoolWithTagFromNode; // rax
  void *v21; // r14
  NTSTATUS WorkQueueEntry; // r15d
  volatile signed __int64 *v23; // rcx
  _QWORD *v24; // rdx
  LONGLONG *v25; // rax
  PCC_ASYNC_READ_CONTEXT v26; // rdi
  int PagePriorityThread; // eax
  __int64 v28; // rdx
  LARGE_INTEGER *v29; // r14
  unsigned int NestingLevel; // ecx
  __int64 v32; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  PVOID P; // [rsp+90h] [rbp+8h] BYREF
  PLARGE_INTEGER v35; // [rsp+98h] [rbp+10h]

  v35 = FileOffset;
  PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v13 = *((_QWORD *)SharedCacheMap + 67);
  v32 = v13;
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap);
  v16 = Ahead;
  if ( FileOffset->QuadPart + Length > *((_QWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x403uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v17 = 0LL;
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  CurrentThread = IoIssuerThread;
  if ( CcEnableReadAheadInAsyncRead && (*v15 & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, Length, IoIssuerThread, Ahead);
    v17 = 0LL;
  }
  ++qword_140F8F628;
  if ( !dword_140F8F724 && !byte_140F8F601 && CcTelemetryGlobalData && !dword_140F8F720 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v19 = *(unsigned int *)(v16 + 24);
  LODWORD(v19) = v19 | 0x80000000;
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v17, 8uLL, 0x73416343uLL, v19);
  v21 = PoolWithTagFromNode;
  if ( !PoolWithTagFromNode )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  *PoolWithTagFromNode = 0LL;
  WorkQueueEntry = CcAllocateWorkQueueEntry(v13, *((_QWORD *)SharedCacheMap + 75), v16, (PSLIST_ENTRY *)&P);
  if ( WorkQueueEntry < 0 )
  {
    ExFreePoolWithTag(v21, 'sAcC');
    RtlRaiseStatus(WorkQueueEntry);
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  v23 = (volatile signed __int64 *)CurrentThread->Process[3].Padding[4];
  if ( v23 )
  {
    if ( ((Length + 4095) & 0xFFFFF000) != 0 )
    {
      _InterlockedAdd64(v23, (Length + 4095) & 0xFFFFF000);
    }
    _InterlockedIncrement64(v23 + 2);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v32 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  _InterlockedIncrement((volatile signed __int32 *)SharedCacheMap + 132);
  v24 = P;
  v25 = (LONGLONG *)v35;
  *((_DWORD *)P + 32) = 5;
  v24[2] = SharedCacheMap;
  v26 = AsyncReadContext;
  v24[4] = FileObject;
  v24[3] = *v25;
  *((_DWORD *)v24 + 10) = Length;
  v24[6] = v21;
  v24[8] = v26->Mdl;
  v24[9] = IoStatus;
  v24[10] = v26;
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  *(_DWORD *)(v28 + 56) = PagePriorityThread;
  v29 = (LARGE_INTEGER *)P;
  *((_QWORD *)P + 11) = KeGetCurrentThread()->ApcState.Process;
  v29[12].QuadPart = (LONGLONG)CurrentThread;
  LOBYTE(v29[14].LowPart) = v26->RequestorMode;
  v29[14].HighPart = v26->NestingLevel;
  v29[15] = PerformanceCounter;
  v29[13].QuadPart = 0LL;
  IoReferenceIoAttributionFromThread(CurrentThread, (unsigned __int64 *)&v29[13].QuadPart);
  NestingLevel = v26->NestingLevel;
  if ( NestingLevel > CcMaxNestingLevel )
  {
    KeBugCheckEx(0x34u, 0x4A9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcPostWorkQueueAsyncRead((_SLIST_ENTRY *)v29, *(_QWORD *)(v16 + 256) + 16LL * NestingLevel);
  return 1;
}
