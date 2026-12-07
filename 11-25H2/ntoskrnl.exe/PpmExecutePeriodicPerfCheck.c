/*
 * XREFs of PpmExecutePeriodicPerfCheck
 * Callers:
 *     KiUpdateTime
 *     PpmCheckTimerCallback
 * Callees:
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void PpmExecutePeriodicPerfCheck()
{
  signed __int64 v0; // rsi
  unsigned __int64 v1; // rbx
  ULONGLONG InterruptTimePrecise; // rdi
  bool v3; // r14
  unsigned __int64 v4; // rdx
  signed __int64 v5; // r8
  unsigned __int64 v6; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  v0 = PpmCheckLastEffectiveExecutionTime;
  if ( PpmCheckLastEffectiveExecutionTime )
  {
    if ( PpmCheckTimerImplementation )
    {
      v1 = (unsigned int)KeMinimumIncrement;
      if ( PpmCheckPeriod > (unsigned __int64)(unsigned int)KeMinimumIncrement )
      {
        v1 = PpmCheckPeriod;
      }
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      v1 = (unsigned int)KeTimeIncrement;
      if ( PpmCheckPeriod > (unsigned __int64)(unsigned int)KeTimeIncrement )
      {
        v1 = PpmCheckPeriod;
      }
      InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( v1 + v0 <= InterruptTimePrecise )
    {
      v3 = KeDisableInterrupts();
      KxAcquireSpinLock(&PpmCheckExecutionLock);
      if ( PpmCheckLastActualExecutionTime + (v1 >> 1) <= InterruptTimePrecise )
      {
        LODWORD(v4) = 0;
        v5 = InterruptTimePrecise;
        if ( v0 != 1 )
        {
          if ( !PpmCheckTimerImplementation && v0 + v1 + KeMaximumIncrement > InterruptTimePrecise )
          {
            v5 = v1 + v0;
          }
          v6 = v5 - v1 - v0;
          if ( PpmCheckTimerImplementation )
          {
            if ( PpmCheckLastActualExecutionTime + v1 < InterruptTimePrecise && v6 >= v1 )
            {
              if ( v6 >= 0x989680 )
              {
                v6 = 10000000LL;
              }
              v4 = v6 / v1;
            }
          }
          else if ( v1 + PpmCheckLastActualExecutionTime + KeMaximumIncrement < InterruptTimePrecise && v6 >= v1 )
          {
            LODWORD(v4) = 64;
            if ( (unsigned int)((v5 - v1 - v0) / v1) < 0x40 )
            {
              LODWORD(v4) = (v5 - v1 - v0) / v1;
            }
          }
        }
        if ( v0 == _InterlockedCompareExchange64(&PpmCheckLastEffectiveExecutionTime, v5, v0) )
        {
          PpmCheckLastActualExecutionTime = InterruptTimePrecise;
          KeInsertQueueDpc(&PpmCheckStartDpc, (PVOID)(unsigned int)v4, 0LL);
        }
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PpmCheckExecutionLock);
      if ( v3 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v9 = *SchedulerAssist;
          do
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
          }
          while ( v10 != v9 );
          if ( (v9 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
  }
}
