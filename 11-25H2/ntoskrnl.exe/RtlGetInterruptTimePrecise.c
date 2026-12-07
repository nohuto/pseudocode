/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptUpdatePhysicalTimer
 *     HalpWatchdogCheckPreResetNMI
 *     HalpWatchdogDelayExpiration
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeGetNextClockTickDuration
 *     KeIntSteerSnapPerf
 *     KePrepareClockTimerForIdle
 *     KePrepareClockTimerForPlatformIdle
 *     KeQueryInterruptTimePrecise
 *     KeResumeClockTimerFromIdle
 *     KeSetForceIdle
 *     KeSetTimer2
 *     KeUpdatePendingQosRequest
 *     KiCallInterruptServiceRoutine
 *     KiCancelClockTimer
 *     KiCheckAndRearmForceIdle
 *     KiCheckWaitNext
 *     KiExpireTimer2
 *     KiForceIdleInterruptNotify
 *     KiResetClockInterval
 *     KiResetForceIdle
 *     KiResumeClockTimer
 *     KiSetClockInterval
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTickRate
 *     KiSetClockTimer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateRunTime
 *     PopCalculateCsSummary
 *     PopFxIdleComponent
 *     PopFxResidentTimeoutRoutine
 *     PopIdleWakeNotifyDevicesActive
 *     PopIdleWakeNotifyIdleResiliencyState
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopSetModernStandbyTransitionReason
 *     PopSetWatchdog
 *     PopSleepstudyInitialize
 *     PopWatchdogDpc
 *     PopWatchdogWorker
 *     PpmBeginActiveTimeAccumulation
 *     PpmCheckStart
 *     PpmEventTracePreVetoAccounting
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleCsVetoAccountingUpdateBlock
 *     PpmIdleEvaluateConstraints
 *     PpmIdlePrevetoWatchdog
 *     PpmResetPerfEngineForProcessor
 *     PpmUpdateIdleVeto
 *     PpmUpdatePerformanceFeedback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 TimeUpdateLock; // rbx
  unsigned __int64 v2; // rdx
  __int64 i; // r9
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r11
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // r9d
  signed __int64 v15; // rdx
  __int64 v16; // r14
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE *v19; // r8
  __int64 v20; // r10
  __int64 v21; // r11
  unsigned __int64 v22; // rax
  int v23; // r9d
  signed __int64 v24; // rdx
  __int64 v25; // r14
  unsigned int v26; // r8d
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v31; // r10
  signed __int64 v32; // rax
  int v33; // r9d
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned __int64 v38; // r8
  __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int64 v42; // r10
  signed __int64 v43; // rax
  int v44; // r9d
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  signed __int32 v50[8]; // [rsp+0h] [rbp-78h] BYREF
  signed __int64 v51; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall *v52[2])(); // [rsp+28h] [rbp-50h] BYREF

  while ( 1 )
  {
    TimeUpdateLock = SharedUserData.TimeUpdateLock;
    v2 = (unsigned __int64)HalpTscQueryCounterOrdered;
    for ( i = 10000000LL; (SharedUserData.TimeUpdateLock & 1) != 0; TimeUpdateLock = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    v4 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
    {
      v5 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
      {
        do
        {
          v16 = *(_QWORD *)(v4 + 208);
          do
          {
            v28 = *(_QWORD *)(v4 + 200);
            InternalData = HalpTimerGetInternalData(v4);
            if ( *(__int64 (**)(__int64))(v4 + 112) == HalpHpetQueryCounter )
            {
              Counter = HalpHpetQueryCounter(InternalData);
            }
            else
            {
              Counter = guard_dispatch_icall_no_overrides(InternalData);
            }
            v31 = Counter;
            _InterlockedOr(v50, 0);
            v32 = *(_QWORD *)(v4 + 200);
          }
          while ( v28 != v32 );
        }
        while ( v16 != *(_QWORD *)(v4 + 208) );
        v33 = *(_DWORD *)(v4 + 220);
        v34 = v28 ^ v31;
        if ( _bittest64((const __int64 *)&v34, (unsigned __int8)(v33 - 1)) )
        {
          if ( v33 == 64 )
          {
            v36 = -1LL;
          }
          else
          {
            v36 = (1LL << v33) - 1;
          }
          v37 = 0LL;
          if ( v33 != 64 )
          {
            v37 = 1LL << v33;
          }
          v38 = v28 & v36;
          v15 = v31 | v28 ^ v38;
          if ( v31 < v38 )
          {
            v15 += v37;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v15, v32);
        }
        else
        {
          if ( v33 == 64 )
          {
            v35 = -1LL;
          }
          else
          {
            v35 = (1LL << v33) - 1;
          }
          v15 = v31 | v28 & ~v35;
        }
        goto LABEL_30;
      }
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v12 = *(_QWORD *)(HalpPerformanceCounter + 72)
            + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v12 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      if ( *(__int64 (__fastcall **)())(HalpPerformanceCounter + 112) == HalpHvCounterQueryCounter )
      {
        if ( !HalpHvTimerApi )
        {
          v15 = __readmsr(0x40000020u);
LABEL_29:
          v16 = *(_QWORD *)(v4 + 208);
LABEL_30:
          v9 = v16 + v15;
          i = 10000000LL;
          goto LABEL_10;
        }
        if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
        {
          v52[0] = 0LL;
          while ( 1 )
          {
            v13 = (unsigned __int64)HvlpReferenceTscPage;
            v14 = *(_DWORD *)HvlpReferenceTscPage;
            if ( !*(_DWORD *)HvlpReferenceTscPage )
            {
              break;
            }
            if ( SharedUserData.ProcessorFeatures[32] )
            {
              __asm { rdtscp }
            }
            else
            {
              if ( KeGetCurrentPrcb()->CpuVendor == 2 )
              {
                _mm_lfence();
              }
              else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
              {
                _mm_mfence();
              }
              v13 = __rdtsc();
              LODWORD(v2) = HIDWORD(v13);
              v13 = (unsigned int)v13;
              v2 = (unsigned int)v2;
            }
            v2 = *((_QWORD *)HvlpReferenceTscPage + 2)
               + (((v13 | (v2 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
            v52[0] = (__int64 (__fastcall *)())v2;
            if ( *(_DWORD *)HvlpReferenceTscPage == v14 )
            {
              goto LABEL_28;
            }
          }
          HvlpGetRegister64(589828, v52);
LABEL_28:
          v15 = (signed __int64)v52[0];
          goto LABEL_29;
        }
        v12 = 0LL;
      }
      v15 = guard_dispatch_icall_no_overrides(v12, HalpTscQueryCounterOrdered, 0xFFFFF78000000294uLL, 10000000LL, v51);
      goto LABEL_29;
    }
    v5 = 10000000LL;
    if ( !HalpTimerReferencePage )
    {
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
      {
        do
        {
          v25 = *(_QWORD *)(v4 + 208);
          do
          {
            v39 = *(_QWORD *)(v4 + 200);
            v40 = HalpTimerGetInternalData(v4);
            if ( *(__int64 (**)(__int64))(v4 + 112) == HalpHpetQueryCounter )
            {
              v41 = HalpHpetQueryCounter(v40);
            }
            else
            {
              v41 = guard_dispatch_icall_no_overrides(v40);
            }
            v42 = v41;
            _InterlockedOr(v50, 0);
            v43 = *(_QWORD *)(v4 + 200);
          }
          while ( v39 != v43 );
        }
        while ( v25 != *(_QWORD *)(v4 + 208) );
        v44 = *(_DWORD *)(v4 + 220);
        v45 = v39 ^ v42;
        if ( _bittest64((const __int64 *)&v45, (unsigned __int8)(v44 - 1)) )
        {
          if ( v44 == 64 )
          {
            v47 = -1LL;
          }
          else
          {
            v47 = (1LL << v44) - 1;
          }
          v48 = 0LL;
          if ( v44 != 64 )
          {
            v48 = 1LL << v44;
          }
          v49 = v39 & v47;
          v24 = v42 | v39 ^ v49;
          if ( v42 < v49 )
          {
            v24 += v48;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v24, v43);
        }
        else
        {
          if ( v44 == 64 )
          {
            v46 = -1LL;
          }
          else
          {
            v46 = (1LL << v44) - 1;
          }
          v24 = v42 | v39 & ~v46;
        }
        goto LABEL_43;
      }
      v18 = HalpTimerGetInternalData(HalpPerformanceCounter);
      if ( *(_QWORD *)(v4 + 112) == v21 )
      {
        if ( !HalpHvTimerApi )
        {
          v24 = __readmsr(0x40000020u);
LABEL_42:
          v25 = *(_QWORD *)(v4 + 208);
LABEL_43:
          v9 = HalpTimerScaleCounter(v25 + v24, *(_QWORD *)(v4 + 192), 10000000LL);
          i = v26;
          goto LABEL_10;
        }
        if ( HalpHvTimerApi == v20 )
        {
          v51 = 0LL;
          while ( 1 )
          {
            v22 = (unsigned __int64)HvlpReferenceTscPage;
            v23 = *(_DWORD *)HvlpReferenceTscPage;
            if ( !*(_DWORD *)HvlpReferenceTscPage )
            {
              break;
            }
            if ( *v19 )
            {
              __asm { rdtscp }
            }
            else
            {
              if ( KeGetCurrentPrcb()->CpuVendor == 2 )
              {
                _mm_lfence();
              }
              else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
              {
                _mm_mfence();
              }
              v22 = __rdtsc();
              LODWORD(v17) = HIDWORD(v22);
              v22 = (unsigned int)v22;
              v17 = (unsigned int)v17;
            }
            v17 = *((_QWORD *)HvlpReferenceTscPage + 2)
                + (((v22 | (v17 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
            v51 = v17;
            if ( *(_DWORD *)HvlpReferenceTscPage == v23 )
            {
              goto LABEL_41;
            }
            v19 = (_BYTE *)(&SharedUserData + 660);
          }
          HvlpGetRegister64(589828, &v51);
LABEL_41:
          v24 = v51;
          goto LABEL_42;
        }
        v18 = 0LL;
      }
      v24 = guard_dispatch_icall_no_overrides(v18);
      goto LABEL_42;
    }
    v6 = (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0
       ? *(_QWORD *)(HalpPerformanceCounter + 72) + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number
       : *(_QWORD *)(HalpPerformanceCounter + 72);
    v7 = *(_QWORD *)(HalpPerformanceCounter + 112);
    if ( (__int64 (__fastcall *)())v7 == HalpTscQueryCounterOrdered )
    {
      __asm { rdtscp }
      v8 = v7 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
    }
    else
    {
      v8 = guard_dispatch_icall_no_overrides(v6, HalpTscQueryCounterOrdered, 0xFFFFF78000000294uLL, 10000000LL);
      i = 10000000LL;
    }
    v9 = (((unsigned __int64)v8 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
       + SharedUserData.QpcBias;
LABEL_10:
    if ( v4 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v27 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
      {
        v27 = i;
      }
      v9 = HalpTimerScaleCounter(v9, v5, v27);
    }
    if ( SharedUserData.TimeUpdateLock == TimeUpdateLock )
    {
      break;
    }
    _mm_pause();
  }
  PerformanceCounter->QuadPart = v9;
  if ( v9 <= SharedUserData.BaselineInterruptTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v10 = v9 - SharedUserData.BaselineInterruptTimeQpc - 1;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v10 <<= SharedUserData.QpcInterruptTimeIncrementShift;
  }
  return ((v10 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
