/*
 * XREFs of PdcPoCurrentPdcPhase
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline
 *     KeQueryPerformanceCounter
 *     PopAcquirePolicyLock
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDisarmIdlePhaseWatchdog
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 *     PopIdleCsStateChanged
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorNotifyPdcSleepTransition
 *     PopPowerAggregatorNotifyResiliencyReached
 *     PopReleasePolicyLock
 *     PopSmartSuspendMakePredictions
 */

__int64 __fastcall PdcPoCurrentPdcPhase(int a1, char a2, int a3, int a4)
{
  unsigned int v8; // ebp
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  LARGE_INTEGER PerformanceCounter; // rax

  v8 = 0;
  if ( (unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
  {
    PopCurrentPdcCsPhase = a1;
  }
  else
  {
    PopBsdCurrentCsPhase = a1;
  }
  v9 = a1 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 4;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            PopNetResiliencyPhaseStateChanged(a2);
            PopPowerAggregatorNotifyResiliencyReached();
          }
        }
        else
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          if ( a2 )
          {
            qword_140E27DC0 = PerformanceCounter.QuadPart;
            PopDeepSleepResiliencyPhaseAccountingBegin(3u, 0);
            if ( PopFxAccountingGroup == 2 )
            {
              PopFxResumeDeviceAccounting();
            }
          }
          else
          {
            qword_140E27DC8 += PerformanceCounter.QuadPart - qword_140E27DC0;
            if ( PopFxAccountingGroup == 2 )
            {
              PopFxPauseDeviceAccounting();
            }
            PopDeepSleepResiliencyPhaseAccountingEnd(3u, 0);
          }
        }
      }
      else
      {
        return (unsigned int)PopPowerAggregatorNotifyPdcSleepTransition(a2, a3, a4);
      }
    }
    else
    {
      if ( a2 )
      {
        PopAcquirePolicyLock();
        PopSmartSuspendMakePredictions(1);
        PopReleasePolicyLock();
      }
      PopPowerAggregatorNotifyPdcPhaseState(2, a2);
      PopIdleCsStateChanged(a2 != 0);
      PopAdaptiveStandbyNotifyShellPhaseState(a2);
    }
  }
  else
  {
    PopDisarmIdlePhaseWatchdog();
  }
  return v8;
}
