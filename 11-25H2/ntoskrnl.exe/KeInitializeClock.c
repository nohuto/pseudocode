/*
 * XREFs of KeInitializeClock
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EmClientQueryRuleState
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiInitializeProcessorCycleAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KiSetPendingTick
 *     KiSetupTimeIncrement
 *     PoTraceDynamicTickDisabled
 *     RtlRbInsertNodeEx
 *     strstr
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall KeInitializeClock(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // r12
  int v3; // eax
  struct _KPRCB *v4; // r15
  ULONG *v5; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 Root; // rdx
  BOOLEAN v10; // r8
  unsigned __int64 v11; // rax
  int v12; // eax
  const char *v13; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-59h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h]
  int v16; // [rsp+48h] [rbp-11h] BYREF
  __int64 ClockTickDueTime; // [rsp+50h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-1h] BYREF
  __int128 v19; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp+17h]
  unsigned int v21; // [rsp+78h] [rbp+1Fh]
  char v22; // [rsp+7Ch] [rbp+23h]

  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  ClockTickDueTime = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v19 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (_DWORD)BugCheckParameter2 )
  {
    if ( (_DWORD)BugCheckParameter2 == 1 )
    {
      v15 = (unsigned int)Feature_TickAccumulationFromAccountingPeriods__private_featureState;
      if ( (Feature_TickAccumulationFromAccountingPeriods__private_featureState & 0x10) == 0 )
      {
        LODWORD(v15) = Feature_TickAccumulationFromAccountingPeriods__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_TickAccumulationFromAccountingPeriods__private_descriptor,
          Feature_TickAccumulationFromAccountingPeriods__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v15,
          3,
          (__int64)&Feature_TickAccumulationFromAccountingPeriods__private_descriptor);
      }
      KiTickAccumulationFromAccountingPeriods = 1;
      if ( KiClockTimerPerCpu )
      {
        if ( !KiSerializeTimerExpiration )
        {
          v15 = (unsigned int)Feature_PerProcessorClockTickServer__private_featureState;
          if ( (Feature_PerProcessorClockTickServer__private_featureState & 0x10) == 0 )
          {
            LODWORD(v15) = Feature_PerProcessorClockTickServer__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_PerProcessorClockTickServer__private_descriptor,
              Feature_PerProcessorClockTickServer__private_featureState | 1,
              3,
              1LL);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v15,
              3,
              (__int64)&Feature_PerProcessorClockTickServer__private_descriptor);
          }
        }
        KiClockTimerPerCpuTickScheduling = 1;
      }
      if ( KiEnableTickAccumulationFromAccountingPeriods )
      {
        KiTickAccumulationFromAccountingPeriods = KiEnableTickAccumulationFromAccountingPeriods == 1;
      }
      if ( KiEnableClockTimerPerCpuTickScheduling && KiClockTimerPerCpu )
      {
        KiClockTimerPerCpuTickScheduling = KiEnableClockTimerPerCpuTickScheduling == 1;
      }
      v3 = KeMaximumIncrement;
      if ( (KiVelocityFlags & 0x40000) != 0 )
      {
        v3 = 17400;
      }
      KiTimeUpdateTryAcquireTickLock = 1;
      KeQuantumEndTimerIncrement = v3;
      KiClockTimerReducePreciseTimeQueries = 1;
      KiTimeUpdateTolerance = 3000LL;
      v4 = KeGetCurrentPrcb();
      KeQueryPerformanceCounter(&PerformanceFrequency);
      KiClockStateUpdateTimeout = 5 * PerformanceFrequency.QuadPart;
      v5 = &KiProcessorBlock;
      *(_BYTE *)(*((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner) + 33LL) = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      *(_WORD *)&v4->ClockTimerState.ClockActive = 1;
      KiClockState = 0;
      guard_dispatch_icall_no_overrides((__int64)v5);
      KiSetPendingTick(0);
      guard_dispatch_icall_no_overrides(v7);
      LOBYTE(v8) = 1;
      guard_dispatch_icall_no_overrides(v8);
      KeNonHrTimeIncrement = KeMaximumIncrement;
      KePseudoHrTimeIncrement = KeMaximumIncrement;
      KiLastPseudoHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      dword_140F2261C = KeMaximumIncrement;
      if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
      {
        if ( KiClockIntervalRequests.Root )
        {
          Root = (unsigned __int64)KiClockIntervalRequests.Root ^ (unsigned __int64)&KiClockIntervalRequests;
        }
        else
        {
          Root = 0LL;
        }
      }
      else
      {
        Root = (unsigned __int64)KiClockIntervalRequests.Root;
      }
      v10 = 0;
      if ( Root )
      {
        while ( 1 )
        {
          if ( KeMaximumIncrement >= *(_DWORD *)(Root + 28) )
          {
            v11 = *(_QWORD *)(Root + 8);
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                goto LABEL_46;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
LABEL_46:
              v10 = 1;
              break;
            }
          }
          else
          {
            v11 = *(_QWORD *)Root;
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                break;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
              break;
            }
          }
          Root = v11;
        }
      }
      RtlRbInsertNodeEx(&KiClockIntervalRequests, (PRTL_BALANCED_NODE)Root, v10, &KiDefaultClockIntervalRequest);
      byte_140F22618 = 1;
      if ( KiClockTimerPerCpuTickScheduling )
      {
        KiSetClockTimer(
          (__int64)CurrentPrcb,
          *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart,
          -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
          KeMinimumIncrement,
          3,
          1,
          0);
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 0);
        ClockTickDueTime = (unsigned int)KiSetNextClockTickDueTime(
                                           *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart,
                                           1);
      }
      else
      {
        guard_dispatch_icall_no_overrides(0LL, KeMaximumIncrement, &ClockTickDueTime);
        KiSetPendingTick(1);
        v12 = KeMaximumIncrement;
        KeTimeIncrement = ClockTickDueTime;
        v4->ClockTimerState.TimeIncrement = ClockTickDueTime;
        v4->ClockTimerState.LastRequestedTimeIncrement = v12;
        KiLastRequestedTimeIncrement = v12;
        v4->ClockTimerState.NextTickDueTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + ClockTickDueTime;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      dword_140F22390 = KeTimeIncrement;
      dword_140F22394 = KeTimeIncrement;
      dword_140F22398 = KiLastRequestedTimeIncrement;
      dword_140F2239C = KiLastRequestedTimeIncrement;
    }
    else
    {
      if ( (_DWORD)BugCheckParameter2 != 2 )
      {
        KeBugCheckEx(0x33u, 1uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
        goto LABEL_11;
      }
      if ( !HvlHypervisorConnected || (HvlpFlags & 2) != 0 )
      {
        v16 = 1;
        EmClientQueryRuleState(&GUID_EM_CPU_TYPE_INTEL_DTT_DISABLE, &v16);
        if ( v16 == 2 )
        {
          KiDynamicTickDisableReason = 3;
        }
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
LABEL_11:
        PoTraceDynamicTickDisabled();
        KiForceIdleDisabled = 1;
      }
      _InterlockedOr(v14, 0);
      KiDynamicTickInitialized = 1;
    }
  }
  else
  {
    v13 = *(const char **)(a2 + 216);
    qword_140F22388 = -1LL;
    qword_140F223A8 = -1LL;
    if ( v13 && strstr(v13, "DISABLEDYNAMICTICK") )
    {
      KiDynamicTickDisableReason = 1;
    }
    guard_dispatch_icall_no_overrides((__int64)&v19);
    if ( (v19 & 4) != 0 )
    {
      KiClockTimerPerCpu = 1;
    }
    if ( (v19 & 2) != 0 )
    {
      KiClockTimerHighLatency = 1;
    }
    if ( (v19 & 1) != 0 )
    {
      BYTE3(Mm64BitPhysicalAddress) = 1;
    }
    if ( !(_BYTE)KiDynamicTickDisableReason && (v19 & 8) == 0 )
    {
      KiDynamicTickDisableReason = 2;
    }
    KiSetupTimeIncrement(v20, v21);
    KiInitializeProcessorCycleAccumulation((__int64)CurrentPrcb);
  }
}
