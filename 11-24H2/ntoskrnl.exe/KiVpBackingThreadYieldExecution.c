/*
 * XREFs of KiVpBackingThreadYieldExecution
 * Callers:
 *     KeYieldExecution
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityBoost
 */

char __fastcall KiVpBackingThreadYieldExecution(struct _KTHREAD *a1)
{
  unsigned int v1; // ebp
  _KPROCESS *Process; // rdi
  unsigned int v3; // eax
  bool v4; // cf
  char v5; // si
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int64 SchedulerAssistYieldBoostAllowedTime; // rdx
  LARGE_INTEGER v8; // r13
  _LIST_ENTRY *i; // r14
  volatile signed __int32 *p_Blink; // rbx
  unsigned __int64 v11; // rcx
  int v13; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v14; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp+18h]

  v14.Next = 0LL;
  v1 = 0;
  Process = a1->Process;
  v3 = a1->SchedulerAssistYieldCounter + 1;
  v4 = v3 < KiSchedulerAssistYieldCounterThreshold;
  v5 = 1;
  a1->SchedulerAssistYieldCounter = v3;
  if ( !v4 )
  {
    a1->SchedulerAssistYieldCounter = 0;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    SchedulerAssistYieldBoostAllowedTime = Process->SchedulerAssistYieldBoostAllowedTime;
    v8 = PerformanceCounter;
    if ( PerformanceCounter.QuadPart >= SchedulerAssistYieldBoostAllowedTime
      && SchedulerAssistYieldBoostAllowedTime == _InterlockedCompareExchange64(
                                                   &Process->SchedulerAssistYieldBoostAllowedTime,
                                                   PerformanceCounter.QuadPart + KiSchedulerAssistYieldBoostPeriod,
                                                   SchedulerAssistYieldBoostAllowedTime) )
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
      for ( i = Process->ThreadListHead.Flink; i != &Process->ThreadListHead; i = i->Flink )
      {
        p_Blink = (volatile signed __int32 *)&i[-48].Blink;
        if ( ((__int64)i[-40].Flink & 0x400000) != 0
          && *((char *)p_Blink + 195) < KiVpThreadSystemWorkPriority
          && *((_BYTE *)p_Blink + 388) != 5 )
        {
          v11 = *((_QWORD *)p_Blink + 9);
          v13 = 0;
          v15 = v11;
          while ( _interlockedbittestandset64(p_Blink + 16, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v13);
            }
            while ( *((_QWORD *)p_Blink + 8) );
          }
          if ( (p_Blink[30] & 0x400000) != 0
            && *((char *)p_Blink + 195) < KiVpThreadSystemWorkPriority
            && *((_BYTE *)p_Blink + 388) != 5 )
          {
            ++v1;
            KiSetPriorityBoost(
              (__int64)&v14,
              (__int64)&i[-48].Blink,
              KiVpThreadSystemWorkPriority,
              v15,
              KiLockQuantumTarget);
            ++*((_DWORD *)p_Blink + 291);
            *((LARGE_INTEGER *)p_Blink + 146) = v8;
          }
          *((_QWORD *)p_Blink + 8) = 0LL;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
      if ( v1 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v14, 2u);
        ++Process->SchedulerAssistYieldBoostCount;
        _InterlockedAdd(&KiSchedulerAssistYieldBoostStats, 1u);
        _InterlockedAdd(&dword_140FC8314, v1);
      }
      return 0;
    }
  }
  return v5;
}
