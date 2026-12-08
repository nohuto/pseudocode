/*
 * XREFs of ExpWaitForResource
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExpApplyRewaitBoost
 *     ExQueueWorkItem
 *     KeWaitForSingleObject
 *     PerfLogExecutiveResourceWait
 */

NTSTATUS __fastcall ExpWaitForResource(PERESOURCE a1, __int64 a2, int a3)
{
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  ULONG *p_ContentionCount; // rbx
  NTSTATUS result; // eax
  unsigned int Reserved2_high; // eax
  signed __int8 Reserved2; // al
  signed __int8 v12; // tt
  _WORK_QUEUE_ITEM *Pool2; // rax
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-50h] BYREF
  ULONG *v15; // [rsp+40h] [rbp-48h]
  int v16; // [rsp+A8h] [rbp+20h]

  __incgsdword(0x9068u);
  v6 = 0;
  v7 = 0;
  p_ContentionCount = &a1->ContentionCount;
  v15 = &a1->ContentionCount;
  ++a1->ContentionCount;
  Timeout.QuadPart = -5000000LL;
  while ( 1 )
  {
    result = KeWaitForSingleObject((PVOID)(a2 + 24), WrResource, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      break;
    }
    ++v6;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceWait(a3, (__int64)a1, v6);
    }
    Timeout.QuadPart = ExpTimeout;
    ++v7;
    Reserved2_high = HIDWORD(a1->Reserved2);
    v16 = Reserved2_high;
    if ( Reserved2_high == -1 )
    {
      Reserved2_high = ExResourceTimeoutCount;
      v16 = ExResourceTimeoutCount;
    }
    if ( Reserved2_high )
    {
      if ( v7 > Reserved2_high )
      {
        _m_prefetchw(&a1->Reserved2);
        Reserved2 = (signed __int8)a1->Reserved2;
        do
        {
          v12 = Reserved2;
          Reserved2 = _InterlockedCompareExchange8((volatile signed __int8 *)&a1->Reserved2, Reserved2 | 1, Reserved2);
        }
        while ( v12 != Reserved2 );
        if ( (Reserved2 & 1) == 0 )
        {
          v7 = 0;
          DbgPrintEx(0, 0, "Possible deadlock. Use !locks %p to determine the resource owner\n", a1);
          Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'oTeR');
          if ( Pool2 )
          {
            Pool2->WorkerRoutine = (void (__fastcall *)(void *))ExpResourceTimeoutCaptureLiveDump;
            Pool2->Parameter = Pool2;
            Pool2->List.Flink = 0LL;
            Pool2[1].List.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
            Pool2[1].List.Blink = &a1->SystemResourcesList;
            LODWORD(Pool2[1].WorkerRoutine) = *p_ContentionCount;
            HIDWORD(Pool2[1].WorkerRoutine) = v16;
            ExQueueWorkItem(Pool2, DelayedWorkQueue);
          }
          __debugbreak();
        }
      }
    }
    ExpApplyRewaitBoost((__int64)a1);
  }
  return result;
}
