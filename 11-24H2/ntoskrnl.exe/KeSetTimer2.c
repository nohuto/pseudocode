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
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall KeSetTimer2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  __int64 v6; // r14
  char v9; // r8
  unsigned __int8 CurrentIrql; // al
  char v11; // r15
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // ebp
  char v17; // dl
  bool v18; // r15
  char v19; // cl
  char v20; // r14
  int v21; // esi
  _RTL_RB_TREE *v22; // rsi
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  int v25; // ecx
  BOOLEAN v26; // r8
  unsigned __int64 v27; // rax
  char v28; // cl
  __int64 v29; // rcx
  __int64 v30; // r9
  _RTL_RB_TREE *v31; // r14
  unsigned __int64 Root; // rdx
  int v33; // r9d
  BOOLEAN v34; // r8
  unsigned __int64 v35; // rax
  char v36; // al
  _RTL_BALANCED_NODE *Min; // rax
  __int64 v38; // rcx
  signed __int32 v39; // edx
  signed __int32 v40; // eax
  signed __int32 v41; // edx
  unsigned __int8 v42; // si
  signed __int32 *v44; // rdx
  _RTL_BALANCED_NODE *v45; // rax
  __int64 v46; // rcx
  bool v47; // zf
  char v48; // r8
  signed __int64 v49; // rdx
  __int64 v50; // rax
  signed __int32 v51; // eax
  signed __int32 v52; // ett
  ULONGLONG SystemTimePrecise; // rax
  signed __int32 v54[8]; // [rsp+0h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  char v57; // [rsp+80h] [rbp+8h]
  char v58; // [rsp+88h] [rbp+10h]
  int v59; // [rsp+90h] [rbp+18h]
  unsigned __int8 v60; // [rsp+98h] [rbp+20h]

  v4 = 0;
  PerformanceCounter.QuadPart = 0LL;
  v6 = a3;
  if ( a3 && a3 < (unsigned int)KeMinimumIncrement )
  {
    v6 = (unsigned int)KeMinimumIncrement;
  }
  v9 = *(_BYTE *)(a1 + 129);
  v57 = v9;
  CurrentIrql = KeGetCurrentIrql();
  v60 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    v9 = v57;
  }
  v11 = 0;
  if ( a2 > 0 )
  {
    v11 = 1;
    if ( (v9 & 4) != 0 )
    {
      SystemTimePrecise = RtlGetSystemTimePrecise();
      v9 = v57;
      v49 = SystemTimePrecise;
    }
    else
    {
      v49 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v50 = 0LL;
    if ( a2 > v49 )
    {
      v50 = v49 - a2;
    }
    a2 = v50;
  }
  if ( (v9 & 4) != 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v13 = InterruptTimePrecise - a2;
  if ( InterruptTimePrecise >= a2 || v13 == -1LL )
  {
    v13 = -2LL;
  }
  v14 = v13;
  if ( a4 && *(_BYTE *)(a1 + 130) != 23 )
  {
    v15 = *(_QWORD *)(a4 + 8);
    if ( v15 == -1 )
    {
      v14 = -1LL;
    }
    else
    {
      v14 = v15 + v13;
      if ( v15 + v13 < v13 || v14 == -1 )
      {
        v14 = -2LL;
      }
    }
  }
  v58 = 0;
  v59 = 1;
  v16 = 1;
  if ( KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    v42 = 0;
    goto LABEL_79;
  }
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
    v58 = 1;
  }
  else
  {
    v36 = *(_BYTE *)(a1 + 1);
    if ( (v36 & 0xF) != 0 )
    {
      v16 = 8;
      v59 = 8;
      v58 = (v36 & 4) == 0;
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 72) = v13;
  *(_QWORD *)(a1 + 80) = v14;
  v17 = *(_BYTE *)(a1 + 129);
  *(_QWORD *)(a1 + 88) = v6;
  *(_BYTE *)(a1 + 128) = v11;
  if ( KiGlobalTimerResolutionRequests )
  {
    v47 = (v17 & 0x10) == 0;
  }
  else
  {
    if ( (v17 & 0x2E) != 0 )
    {
      goto LABEL_21;
    }
    if ( !PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      if ( v48 )
      {
        *(_BYTE *)(a1 + 129) = v17 & 0xEF;
        KiUpdateTimer2Collections((_BYTE *)a1);
      }
      goto LABEL_21;
    }
    v47 = v48 == 0;
  }
  if ( v47 )
  {
    *(_BYTE *)(a1 + 129) = v17 | 0x10;
    KiUpdateTimer2Collections((_BYTE *)a1);
  }
LABEL_21:
  v18 = 0;
  if ( v16 == 1 )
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
    v19 = *(_BYTE *)(a1 + 130);
    v20 = 0;
    v21 = 0;
    if ( v19 == 23 || (v19 & 0x20) != 0 && *(_QWORD *)(a1 + 72) == *(_QWORD *)(a1 + 80) )
    {
      *(_BYTE *)(a1 + 130) = v19 | 0x10;
LABEL_39:
      v28 = *(_BYTE *)(a1 + 131);
      if ( *(_QWORD *)(a1 + 80) == -1LL )
      {
        *(_BYTE *)(a1 + 131) = v28 | 0x10;
      }
      else
      {
        *(_BYTE *)(a1 + 131) = v28 & 0xEF;
        v29 = 3LL * (v28 & 7);
        v30 = KiTimer2Collections[v29 + 1];
        v31 = (_RTL_RB_TREE *)&KiTimer2Collections[v29];
        Root = (unsigned __int64)v31->Root;
        if ( (v30 & 1) == 0 )
        {
          goto LABEL_41;
        }
        if ( Root )
        {
          Root ^= (unsigned __int64)v31;
LABEL_41:
          v33 = v30 & 1;
          v34 = 0;
          if ( !Root )
          {
            goto LABEL_55;
          }
          while ( 1 )
          {
            if ( *(_QWORD *)(a1 + 80) >= *(_QWORD *)(Root + 32) )
            {
              v35 = *(_QWORD *)(Root + 8);
              if ( v33 )
              {
                if ( !v35 )
                {
                  goto LABEL_54;
                }
                v35 ^= Root;
              }
              if ( !v35 )
              {
LABEL_54:
                v34 = 1;
                goto LABEL_55;
              }
            }
            else
            {
              v35 = *(_QWORD *)Root;
              if ( v33 )
              {
                if ( !v35 )
                {
                  goto LABEL_55;
                }
                v35 ^= Root;
              }
              if ( !v35 )
              {
                goto LABEL_55;
              }
            }
            Root = v35;
          }
        }
        v34 = 0;
LABEL_55:
        RtlRbInsertNodeEx(v31, (PRTL_BALANCED_NODE)Root, v34, (PRTL_BALANCED_NODE)(a1 + 48));
        Min = v31->Min;
        if ( ((unsigned __int8)Min & 1) != 0 )
        {
          if ( Min == (_RTL_BALANCED_NODE *)1 )
          {
            v38 = 0LL;
          }
          else
          {
            v38 = (unsigned __int64)Min ^ ((unsigned __int64)v31 | 1);
          }
        }
        else
        {
          v38 = (__int64)v31->Min;
        }
        if ( v38 == a1 + 48 )
        {
          v4 = 1;
          v31[1].Root = *(_RTL_BALANCED_NODE **)(a1 + 80);
        }
        v21 |= v4;
        v20 = 0;
      }
      if ( v21 )
      {
        if ( (unsigned __int64)KiNextTimer2DueTime > *(_QWORD *)(a1 + 72) )
        {
          KiNextTimer2DueTime = *(_QWORD *)(a1 + 72);
          _InterlockedOr(v54, 0);
        }
        if ( *(_QWORD *)(a1 + 72) <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
        {
          v20 = 1;
        }
      }
      if ( (*(_BYTE *)(a1 + 129) & 4) != 0 )
      {
        if ( _InterlockedIncrement(&KiHrTimerActiveCount) == 1 )
        {
          v44 = *(signed __int32 **)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 36536);
          if ( v44 )
          {
            _m_prefetchw(v44);
            v51 = *v44;
            do
            {
              v52 = v51;
              v51 = _InterlockedCompareExchange(v44, v51 | 0x80000, v51);
            }
            while ( v52 != v51 );
            v18 = (v51 & 0x80000) == 0;
          }
        }
        v16 = v59;
      }
      else
      {
        v16 = v59;
      }
      goto LABEL_63;
    }
    *(_BYTE *)(a1 + 130) = v19 & 0xEF;
    v22 = (_RTL_RB_TREE *)(0x140000000LL + 24LL * (v19 & 7) + 15873856);
    v23 = *(_QWORD *)(0x140000008LL + 24LL * (v19 & 7) + 15873856);
    v24 = (unsigned __int64)v22->Root;
    if ( (v23 & 1) != 0 )
    {
      if ( !v24 )
      {
LABEL_133:
        v26 = 0;
LABEL_95:
        RtlRbInsertNodeEx(v22, (PRTL_BALANCED_NODE)v24, v26, (PRTL_BALANCED_NODE)(a1 + 24));
        v45 = v22->Min;
        if ( ((unsigned __int8)v45 & 1) != 0 )
        {
          if ( v45 == (_RTL_BALANCED_NODE *)1 )
          {
            v46 = 0LL;
          }
          else
          {
            v46 = (unsigned __int64)v45 ^ ((unsigned __int64)v22 | 1);
          }
        }
        else
        {
          v46 = (__int64)v22->Min;
        }
        if ( v46 == a1 + 24 )
        {
          v22[1].Root = *(_RTL_BALANCED_NODE **)(a1 + 72);
          v21 = 1;
        }
        else
        {
          v21 = 0;
        }
        goto LABEL_39;
      }
      v24 ^= (unsigned __int64)v22;
    }
    v25 = v23 & 1;
    v26 = 0;
    if ( !v24 )
    {
      goto LABEL_95;
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 72) >= *(_QWORD *)(v24 + 48) )
      {
        v27 = *(_QWORD *)(v24 + 8);
        if ( v25 )
        {
          if ( !v27 )
          {
            goto LABEL_94;
          }
          v27 ^= v24;
        }
        if ( !v27 )
        {
LABEL_94:
          v26 = 1;
          goto LABEL_95;
        }
      }
      else
      {
        v27 = *(_QWORD *)v24;
        if ( v25 )
        {
          if ( !v27 )
          {
            goto LABEL_133;
          }
          v27 ^= v24;
        }
        if ( !v27 )
        {
          goto LABEL_133;
        }
      }
      v24 = v27;
    }
  }
  v20 = 0;
LABEL_63:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v42 = v58;
    KiTraceSetTimer2(a1, v58, v16);
  }
  else
  {
    v39 = *(_DWORD *)a1;
    v40 = _InterlockedCompareExchange(
            (volatile signed __int32 *)a1,
            (v16 << 8) | *(_DWORD *)a1 & 0xFFFFF07F,
            *(_DWORD *)a1);
    if ( v39 != v40 )
    {
      do
      {
        v41 = v40;
        v40 = _InterlockedCompareExchange((volatile signed __int32 *)a1, (v16 << 8) | v40 & 0xFFFFF07F, v40);
      }
      while ( v41 != v40 );
    }
    if ( v16 == 1 )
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
    v42 = v58;
  }
  if ( v18 )
  {
    KiHvEnlightenedGuestPriorityKick(
      (__int64)KeGetCurrentPrcb(),
      KiProcessorBlock[(unsigned int)KiClockTimerOwner],
      KiVpThreadSystemWorkPriority);
  }
  if ( KiForceIdleDisabled || KiForceIdleState != 4 )
  {
    if ( v20 )
    {
      KiRequestTimer2Expiration();
    }
    else if ( (v57 & 4) != 0
           && v13 < *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)KeMaximumIncrement
           && (!KiClockOwnerOneShotRequest
            || v13 < KiClockOwnerOneShotRequest && KiClockOwnerOneShotRequest - v13 > (unsigned int)KeMinimumIncrement) )
    {
      KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
    }
  }
LABEL_79:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v60);
  }
  __writecr8(v60);
  return v42;
}
