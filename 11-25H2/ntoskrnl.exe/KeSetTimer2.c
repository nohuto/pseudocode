/*
 * XREFs of KeSetTimer2
 * Callers:
 *     ?SmHighMemPriorityTimerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     EnableFlushTimer
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageRecord
 *     EtwpEnableKernelTrace
 *     ExInitializeTimeRefresh
 *     ExpSetTimer2
 *     ExpSetTimerObject2
 *     ExpTimeRefreshWork
 *     ExpWorkQueueManagerThread
 *     ExSetTimer
 *     ExStartStopWorkQueueProvider
 *     HalpBlkInitSystem
 *     KiForceParkDutyCycleDpcCallback
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiInitializeIdealProcessorRebalancer
 *     KiProcessPendingForegroundBoosts
 *     KiTriggerForegroundBoostDpc
 *     MiStoreEvictThread
 *     NtCreateWorkerFactory
 *     NtSetInformationWorkerFactory
 *     PopAdaptiveStandbySetPolicyTimer
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopDirectedDripsStartDisengageTimer
 *     PopDispatchShutdownEvent
 *     PopDripsWatchdogScheduleNextTimer
 *     PopIdleArmAoAcDozeS4Timer
 *     PopNetArmRefreshTimer
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorSessionSwitchWorker
 *     PopPowerButtonWorkCallback
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopSleepstudyStartNextSession
 *     PopThermalEventTransitionDisableDeepSleep
 *     PopThermalUpdateTelemetryClientCount
 *     PopThermalWorker
 *     PpmCheckArmPeriod
 *     PpmRegisterPerfStates
 *     RtlpHpEnvCompactionSchedule
 *     SshpAlpcCloseTraceSession
 *     WdtpArmTimer
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiHvEnlightenedGuestPriorityKick
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveTimer2
 *     KiRequestTimer2Expiration
 *     KiSendClockInterruptToTargetProcessor
 *     KiTraceSetTimer2
 *     KiUpdateTimer2Collections
 *     KxWaitForSpinLockAndAcquire
 *     PsTimerResolutionActive
 *     RtlGetInterruptTimePrecise
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall KeSetTimer2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  char v8; // r13
  unsigned __int8 CurrentIrql; // bp
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int8 v14; // si
  int v15; // r15d
  char v16; // al
  char v17; // dl
  volatile signed __int32 v18; // edx
  signed __int32 v19; // eax
  signed __int32 v20; // edx
  char v22; // al
  bool v23; // zf
  char v24; // r8
  signed __int64 SystemTimePrecise; // rdx
  __int64 v26; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  char v28; // [rsp+60h] [rbp+8h] BYREF
  char v29; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 && a3 < (unsigned int)KeMinimumIncrement )
  {
    v5 = (unsigned int)KeMinimumIncrement;
  }
  v8 = *(_BYTE *)(a1 + 129);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v28 = 0;
  if ( a2 > 0 )
  {
    v28 = 1;
    if ( (v8 & 4) != 0 )
    {
      SystemTimePrecise = RtlGetSystemTimePrecise();
    }
    else
    {
      SystemTimePrecise = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v26 = 0LL;
    if ( a2 > SystemTimePrecise )
    {
      v26 = SystemTimePrecise - a2;
    }
    a2 = v26;
  }
  if ( (v8 & 4) != 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v11 = InterruptTimePrecise - a2;
  if ( InterruptTimePrecise >= a2 || v11 == -1LL )
  {
    v11 = -2LL;
  }
  v12 = v11;
  if ( a4 && *(_BYTE *)(a1 + 130) != 23 )
  {
    v13 = *(_QWORD *)(a4 + 8);
    if ( v13 == -1 )
    {
      v12 = -1LL;
    }
    else
    {
      v12 = v13 + v11;
      if ( v13 + v11 < v11 || v12 == -1 )
      {
        v12 = -2LL;
      }
    }
  }
  v14 = 0;
  v29 = 0;
  v15 = 1;
  if ( !KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)&KiTimer2CollectionLock, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiTimer2CollectionLock, retaddr);
      }
      v14 = 1;
    }
    else
    {
      v22 = *(_BYTE *)(a1 + 1);
      if ( (v22 & 0xF) != 0 )
      {
        v15 = 8;
        v14 = (v22 & 4) == 0;
      }
    }
    v16 = v28;
    *(_QWORD *)(a1 + 72) = v11;
    *(_QWORD *)(a1 + 80) = v12;
    v17 = *(_BYTE *)(a1 + 129);
    *(_BYTE *)(a1 + 128) = v16;
    *(_DWORD *)(a1 + 4) = 0;
    *(_QWORD *)(a1 + 88) = v5;
    if ( KiGlobalTimerResolutionRequests )
    {
      v23 = (v17 & 0x10) == 0;
    }
    else
    {
      if ( (v17 & 0x2E) != 0 )
      {
LABEL_21:
        v28 = 0;
        if ( v15 == 1 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTimer2CollectionLock, 0LL) )
            {
              KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&KiTimer2CollectionLock);
            }
          }
          else
          {
            KiAcquireSpinLockInstrumented((volatile signed __int32 *)&KiTimer2CollectionLock);
          }
          KiInsertTimer2WithCollectionLockHeld(a1, 1, &v29, (bool *)&v28);
        }
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
        {
          KiTraceSetTimer2(a1, v14, v15);
        }
        else
        {
          v18 = *(_DWORD *)a1;
          v19 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)a1,
                  (v15 << 8) | *(_DWORD *)a1 & 0xFFFFF07F,
                  *(_DWORD *)a1);
          if ( v18 != v19 )
          {
            do
            {
              v20 = v19;
              v19 = _InterlockedCompareExchange((volatile signed __int32 *)a1, (v15 << 8) | v19 & 0xFFFFF07F, v19);
            }
            while ( v20 != v19 );
          }
          if ( v15 == 1 )
          {
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
            {
              _InterlockedAnd64((volatile signed __int64 *)&KiTimer2CollectionLock, 0LL);
            }
            else
            {
              KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiTimer2CollectionLock, retaddr);
            }
          }
        }
        if ( v28 )
        {
          KiHvEnlightenedGuestPriorityKick(
            (__int64)KeGetCurrentPrcb(),
            *((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner),
            KiVpThreadSystemWorkPriority);
        }
        if ( KiForceIdleDisabled || KiForceIdleState != 4 )
        {
          if ( v29 )
          {
            KiRequestTimer2Expiration();
          }
          else if ( (v8 & 4) != 0
                 && v11 < *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)KeMaximumIncrement
                 && (!KiClockOwnerOneShotRequest
                  || v11 < KiClockOwnerOneShotRequest
                  && KiClockOwnerOneShotRequest - v11 > (unsigned int)KeMinimumIncrement) )
          {
            KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
          }
        }
        goto LABEL_41;
      }
      if ( !PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
      {
        if ( v24 )
        {
          *(_BYTE *)(a1 + 129) = v17 & 0xEF;
          KiUpdateTimer2Collections((_BYTE *)a1);
        }
        goto LABEL_21;
      }
      v23 = v24 == 0;
    }
    if ( v23 )
    {
      *(_BYTE *)(a1 + 129) = v17 | 0x10;
      KiUpdateTimer2Collections((_BYTE *)a1);
    }
    goto LABEL_21;
  }
LABEL_41:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v14;
}
