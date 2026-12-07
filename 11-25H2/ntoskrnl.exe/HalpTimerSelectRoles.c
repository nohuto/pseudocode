/*
 * XREFs of HalpTimerSelectRoles
 * Callers:
 *     HalpInitializeTimers
 * Callees:
 *     HalpFindTimer
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTimerFindBestAlwaysOnTimer
 *     HalpTimerFindIdealClockSource
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalpTimerFindIdealScalingSource
 *     HalpTimerFindIdealWatchdog
 *     HalpTimerInitialize
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerSetProblemEx
 *     HalpTimerStopProfileInterrupt
 *     HalpVpptTimerRegister
 */

__int64 HalpTimerSelectRoles()
{
  unsigned int v0; // ebx
  ULONG_PTR *IdealScalingSource; // rax
  __int64 v2; // rdi
  __int64 IdealClockSource; // rax
  ULONG_PTR v4; // rdi
  ULONG_PTR *IdealPerformanceCounterSource; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  ULONG_PTR *Timer; // rax
  __int64 v9; // rdi
  ULONG_PTR *BestAlwaysOnTimer; // rax
  ULONG_PTR v11; // rdi
  ULONG_PTR v12; // rcx
  ULONG_PTR *v13; // rax
  int v14; // eax
  ULONG_PTR *v15; // rax
  ULONG_PTR *v16; // rax
  ULONG_PTR v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR *v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  ULONG_PTR *v23; // rax
  __int64 v24; // rdi
  ULONG_PTR *IdealWatchdog; // rax
  __int64 v26; // rdi

  v0 = 0;
  while ( !HalpTimerFrequenciesMeasured )
  {
    IdealScalingSource = HalpTimerFindIdealScalingSource();
    v2 = (__int64)IdealScalingSource;
    if ( !IdealScalingSource )
    {
      HalpTimerLastProblem = 19;
      return (unsigned int)-1073741823;
    }
    if ( (int)HalpTimerInitialize((__int64)IdealScalingSource) >= 0 )
    {
      HalpTimerMeasureFrequencies(v2);
      HalpTimerFrequenciesMeasured = 1;
    }
  }
  while ( !HalpClockTimer )
  {
    IdealClockSource = HalpTimerFindIdealClockSource();
    v4 = IdealClockSource;
    if ( !IdealClockSource )
    {
      HalpTimerLastProblem = 20;
      return (unsigned int)-1073741823;
    }
    if ( (int)HalpTimerInitialize(IdealClockSource) >= 0 )
    {
      *(_DWORD *)(v4 + 184) |= 4u;
      HalpClockTimer = v4;
      goto LABEL_11;
    }
  }
  do
  {
LABEL_11:
    if ( HalpPerformanceCounter
      && (*(_DWORD *)(HalpPerformanceCounter + 184) & 4) != 0
      && HalpPerformanceCounter != HalpClockTimer )
    {
      goto LABEL_17;
    }
    IdealPerformanceCounterSource = HalpTimerFindIdealPerformanceCounterSource();
    v6 = (__int64)IdealPerformanceCounterSource;
    if ( !IdealPerformanceCounterSource )
    {
      HalpTimerLastProblem = 21;
      return (unsigned int)-1073741823;
    }
  }
  while ( (int)HalpTimerInitialize((__int64)IdealPerformanceCounterSource) < 0 );
  HalpPerformanceCounter = v6;
  HalpTimerPropagateQpcBiasUpdate(v6);
  *(_DWORD *)(v6 + 184) |= 4u;
LABEL_17:
  v7 = HalpStallCounter;
  if ( (*(_DWORD *)(HalpStallCounter + 224) & 0x2000) != 0 || HalpStallCounter == HalpClockTimer )
  {
    v7 = HalpPerformanceCounter;
    HalpStallCounter = HalpPerformanceCounter;
  }
  else
  {
    *(_DWORD *)(HalpStallCounter + 184) |= 4u;
  }
  if ( v7 != HalpOriginalStallTimer )
  {
    *(_DWORD *)(HalpOriginalStallTimer + 184) |= 4u;
  }
  if ( !HalpAuxiliaryCounter )
  {
    Timer = HalpFindTimer(15, 1048578, 24576, 0, 0);
    v9 = (__int64)Timer;
    if ( Timer )
    {
      if ( Timer[24] <= 0x3B9ACA00 && (int)HalpTimerInitialize((__int64)Timer) >= 0 )
      {
        *(_DWORD *)(v9 + 184) |= 4u;
        HalpAuxiliaryCounter = v9;
      }
    }
  }
  while ( !HalpAlwaysOnTimer )
  {
    if ( (*(_DWORD *)(HalpClockTimer + 224) & 0x8000) != 0 )
    {
      break;
    }
    BestAlwaysOnTimer = HalpTimerFindBestAlwaysOnTimer(0);
    v11 = (ULONG_PTR)BestAlwaysOnTimer;
    if ( !BestAlwaysOnTimer )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)BestAlwaysOnTimer) >= 0 )
    {
      *(_DWORD *)(v11 + 184) |= 4u;
      HalpAlwaysOnTimer = v11;
      break;
    }
  }
  v12 = HalpClockTimer;
  if ( (*(_DWORD *)(HalpClockTimer + 224) & 1) == 0 )
  {
    if ( (int)HalpVpptTimerRegister((_DWORD *)HalpClockTimer, 0) < 0 )
    {
      v13 = 0LL;
      HalpClockTimer = 0LL;
    }
    else
    {
      v13 = HalpFindTimer(12, 32, 0, 3840, 0);
      HalpClockTimer = (ULONG_PTR)v13;
      if ( v13 )
      {
        v14 = HalpTimerInitialize((__int64)v13);
        v12 = HalpClockTimer;
        if ( v14 < 0 )
        {
          HalpTimerSetProblemEx(HalpClockTimer, 20, 2, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0xD71u);
          return (unsigned int)-1073741823;
        }
        *(_DWORD *)(HalpClockTimer + 184) |= 4u;
        goto LABEL_39;
      }
    }
    HalpTimerSetProblemEx((__int64)v13, 20, 1, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0xD65u);
    return (unsigned int)-1073741823;
  }
LABEL_39:
  if ( HalpAlwaysOnTimer && (*(_DWORD *)(HalpAlwaysOnTimer + 224) & 1) == 0 && (*(_DWORD *)(v12 + 224) & 1) != 0 )
  {
    if ( (int)HalpVpptTimerRegister((_DWORD *)HalpAlwaysOnTimer, 1) < 0 )
    {
      HalpAlwaysOnTimer = 0LL;
    }
    else
    {
      v15 = HalpFindTimer(12, 32, 0, 3840, 0);
      HalpAlwaysOnTimer = (ULONG_PTR)v15;
      if ( v15 )
      {
        *((_DWORD *)v15 + 46) |= 4u;
        goto LABEL_45;
      }
    }
    HalpTimerLastProblem = 33;
    return (unsigned int)-1073741823;
  }
LABEL_45:
  while ( !HalpAlwaysOnCounter
       && ((*(_DWORD *)(HalpPerformanceCounter + 224) & 0x8000) == 0
        || (*(_DWORD *)(HalpStallCounter + 224) & 0x8000) == 0) )
  {
    v16 = HalpTimerFindBestAlwaysOnTimer(1);
    v17 = (ULONG_PTR)v16;
    if ( !v16 )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)v16) >= 0 )
    {
      *(_DWORD *)(v17 + 184) |= 4u;
      HalpAlwaysOnCounter = v17;
      break;
    }
  }
  while ( !HalpProfileTimer && HalpProfileInterface == &DefaultProfileInterface )
  {
    v20 = HalpFindTimer(0, 65, 0, 3840, 0);
    if ( !v20
      && ((unsigned int)HalpQueryMaximumRegisteredProcessorCount(v19, v18, v21, v22) != 1
       || (v20 = HalpFindTimer(0, 64, 0, 3840, 0)) == 0LL) )
    {
      HalpTimerLastProblem = 23;
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)v20) >= 0 )
    {
      *((_DWORD *)v20 + 46) |= 4u;
      HalpProfileTimer = (__int64)v20;
      HalpTimerStopProfileInterrupt();
      break;
    }
  }
  if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 1) != 0 )
  {
    while ( !HalpFallbackPerformanceCounter )
    {
      v23 = HalpTimerFindIdealPerformanceCounterSource();
      v24 = (__int64)v23;
      if ( !v23 )
      {
        HalpTimerLastProblem = 22;
        break;
      }
      if ( (int)HalpTimerInitialize((__int64)v23) >= 0 )
      {
        *(_DWORD *)(v24 + 184) |= 4u;
        HalpFallbackPerformanceCounter = v24;
        break;
      }
    }
  }
  if ( !HalpTimerWatchdogDisable )
  {
    IdealWatchdog = HalpTimerFindIdealWatchdog();
    v26 = (__int64)IdealWatchdog;
    if ( IdealWatchdog )
    {
      if ( (int)HalpTimerInitialize((__int64)IdealWatchdog) >= 0 )
      {
        *(_DWORD *)(v26 + 184) |= 4u;
        HalpWatchdogTimer = v26;
      }
    }
  }
  return v0;
}
