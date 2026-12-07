/*
 * XREFs of PpmParkSnapNodeStatistics
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memmove
 *     PpmIdleSnapConcurrency
 */

void PpmParkSnapNodeStatistics()
{
  unsigned __int16 i; // di
  __int64 v1; // rbx
  __int64 v2; // rsi
  LARGE_INTEGER PerformanceCounter; // rbp
  bool v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  size_t v8; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned __int8 j; // si
  __int64 v14; // rcx

  for ( i = 0; i < (unsigned int)PpmParkNumNodes; ++i )
  {
    v1 = PpmParkNodes + 1296LL * i;
    if ( *(_WORD *)(v1 + 10) )
    {
      v2 = *(_QWORD *)(v1 + 1104);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v4 = KeDisableInterrupts();
      KxAcquireSpinLock((PKSPIN_LOCK)v2);
      v5 = *(_QWORD *)(v2 + 16);
      if ( PerformanceCounter.QuadPart > v5 )
      {
        v6 = *(unsigned int *)(v2 + 12);
        *(LARGE_INTEGER *)(v2 + 16) = PerformanceCounter;
        *(_QWORD *)(v2 + 24) += PerformanceCounter.QuadPart - v5;
        *(_QWORD *)(v2 + 8 * v6 + 328) += PerformanceCounter.QuadPart - v5;
      }
      v7 = *(void **)(v1 + 1112);
      v8 = 8LL * *(unsigned int *)(v1 + 1160);
      *(_QWORD *)(v1 + 1136) = *(_QWORD *)(v2 + 24);
      memmove(v7, (const void *)(v2 + 328), v8);
      KxReleaseSpinLock((volatile signed __int64 *)v2);
      if ( v4 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v11 = *SchedulerAssist;
          do
          {
            v12 = v11;
            v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
          }
          while ( v12 != v11 );
          if ( (v11 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      if ( *(_BYTE *)(v1 + 1185) )
      {
        for ( j = 0; j < *(_BYTE *)(v1 + 12); ++j )
        {
          v14 = *(_QWORD *)(v1 + 1288) + 640LL * j;
          PpmIdleSnapConcurrency(*(PKSPIN_LOCK *)(v14 + 568), v14 + 576);
        }
      }
    }
  }
}
