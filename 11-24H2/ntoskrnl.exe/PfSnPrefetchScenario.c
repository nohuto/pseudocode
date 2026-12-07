/*
 * XREFs of PfSnPrefetchScenario
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfWaitForRundownProtectionRelease
 *     ExQueueWorkItem
 *     KeQueryPriorityThread
 *     PfSnAsyncContextInitialize
 */

__int64 __fastcall PfSnPrefetchScenario(PVOID P, unsigned int a2)
{
  char *Pool2; // rax
  _WORK_QUEUE_ITEM *v5; // rsi
  unsigned int v6; // ebx
  unsigned __int64 v8; // rtt
  KPRIORITY PriorityThread; // eax
  unsigned __int64 v10; // rax
  _EX_RUNDOWN_REF RunRef; // [rsp+40h] [rbp+8h] BYREF

  RunRef.Count = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'aPcC');
  v5 = (_WORK_QUEUE_ITEM *)Pool2;
  if ( Pool2 )
  {
    PfSnAsyncContextInitialize(Pool2, (__int64)P, (__int64)&RunRef, (a2 >> 4) & 1);
    _m_prefetchw(&RunRef);
    v8 = RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v8 != _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&RunRef,
                 (RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
                 RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL) )
    {
      ExfAcquireRundownProtection(&RunRef);
    }
    PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
    ExQueueWorkItem(v5, (WORK_QUEUE_TYPE)(PriorityThread + 32));
    v6 = 0;
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&RunRef, 1LL, 0LL);
    if ( v10 >= 2 )
    {
      ExfWaitForRundownProtectionRelease((volatile signed __int64 *)&RunRef, v10);
    }
  }
  else
  {
    v6 = -1073741670;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  return v6;
}
