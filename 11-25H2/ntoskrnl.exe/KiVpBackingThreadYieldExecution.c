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

char __fastcall KiVpBackingThreadYieldExecution(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v2; // rdi
  unsigned int v3; // eax
  bool v4; // cf
  char v5; // si
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int64 v7; // rdx
  LARGE_INTEGER v8; // r13
  _QWORD *i; // r14
  volatile signed __int32 *v10; // rbx
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp+18h]

  v15 = 0LL;
  v1 = 0;
  v2 = *(_QWORD *)(a1 + 544);
  v3 = *(_DWORD *)(a1 + 1160) + 1;
  v4 = v3 < KiSchedulerAssistYieldCounterThreshold;
  v5 = 1;
  *(_DWORD *)(a1 + 1160) = v3;
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 1160) = 0;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v7 = *(_QWORD *)(v2 + 248);
    v8 = PerformanceCounter;
    if ( PerformanceCounter.QuadPart >= v7
      && v7 == _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(v2 + 248),
                 PerformanceCounter.QuadPart + KiSchedulerAssistYieldBoostPeriod,
                 v7) )
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
      for ( i = *(_QWORD **)(v2 + 48); i != (_QWORD *)(v2 + 48); i = (_QWORD *)*i )
      {
        v10 = (volatile signed __int32 *)(i - 95);
        if ( (*(_DWORD *)(i - 80) & 0x400000) != 0
          && *((char *)v10 + 195) < KiVpThreadSystemWorkPriority
          && *((_BYTE *)v10 + 388) != 5 )
        {
          v11 = *((_QWORD *)v10 + 9);
          v14 = 0;
          v16 = v11;
          while ( _interlockedbittestandset64(v10 + 16, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v14);
            }
            while ( *((_QWORD *)v10 + 8) );
          }
          if ( (v10[30] & 0x400000) != 0
            && *((char *)v10 + 195) < KiVpThreadSystemWorkPriority
            && *((_BYTE *)v10 + 388) != 5 )
          {
            ++v1;
            KiSetPriorityBoost((__int64)&v15, (__int64)(i - 95), KiVpThreadSystemWorkPriority, v16, KiLockQuantumTarget);
            ++*((_DWORD *)v10 + 291);
            *((LARGE_INTEGER *)v10 + 146) = v8;
          }
          *((_QWORD *)v10 + 8) = 0LL;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
      if ( v1 )
      {
        LOBYTE(v12) = 2;
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v15, v12);
        ++*(_DWORD *)(v2 + 244);
        _InterlockedAdd(&KiSchedulerAssistYieldBoostStats, 1u);
        _InterlockedAdd(&dword_140FC834C, v1);
      }
      return 0;
    }
  }
  return v5;
}
