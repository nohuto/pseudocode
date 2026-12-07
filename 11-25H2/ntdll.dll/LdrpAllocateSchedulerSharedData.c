/*
 * XREFs of LdrpAllocateSchedulerSharedData
 * Callers:
 *     LdrpInitializeProcess
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 * Callees:
 *     NtClose
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 LdrpAllocateSchedulerSharedData()
{
  NTSTATUS v0; // ebx
  _QWORD *Heap; // rbx
  __int64 v2; // rax
  HANDLE ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ProcessInformation = 0LL;
  if ( LdrpIsSecureProcess )
  {
    return (unsigned int)-1073741637;
  }
  v0 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessSchedulerSharedData, &ProcessInformation, 8u);
  if ( v0 >= 0 )
  {
    Heap = RtlAllocateHeap(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, 0x18uLL);
    if ( Heap )
    {
      Heap[2] = ProcessInformation;
      RtlAcquireSRWLockExclusive(&LdrpSchedulerSharedDataListHeadLock);
      v2 = LdrpSchedulerSharedDataListHead;
      if ( *(__int64 **)(LdrpSchedulerSharedDataListHead + 8) != &LdrpSchedulerSharedDataListHead )
      {
        __fastfail(3u);
      }
      Heap[1] = &LdrpSchedulerSharedDataListHead;
      *Heap = v2;
      *(_QWORD *)(v2 + 8) = Heap;
      LdrpSchedulerSharedDataListHead = (__int64)Heap;
      RtlReleaseSRWLockExclusive(&LdrpSchedulerSharedDataListHeadLock);
      return 0;
    }
    v0 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessInformation )
  {
    NtClose(ProcessInformation);
  }
  return (unsigned int)v0;
}
