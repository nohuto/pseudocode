/*
 * XREFs of PopTransitionSystemPowerStateEx
 * Callers:
 *     PopTransitionSystemPowerState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSetLazyFlushState
 *     ExAcquireTimeRefreshLockExclusive
 *     ExDeleteWakeTimerInfo
 *     ExGetNextWakeTime
 *     ExQueueWorkItem
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSwapinWorkerThreads
 *     ExUpdateSystemTimeFromCmos
 *     ExWakeTimersPause
 *     ExWakeTimersResume
 *     Feature_2845206840__private_IsEnabledDeviceUsageNoInline
 *     IoFreePoDeviceNotifyList
 *     IoRaiseInformationalHardError
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MmLockPagableSectionByHandle
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObject
 *     PfPowerActionNotify
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PoClearBroadcast
 *     PoDelistPowerStateTransitionBlocker
 *     PoInitializeBroadcast
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLockAfterSleep
 *     PopActionRetrieveInitialState
 *     PopAdvanceSystemPowerState
 *     PopAllocateHiberContext
 *     PopBootLoaderTraceProcess
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCheckForWork
 *     PopCheckpointSystemSleep
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopCheckResiliencyScenarios
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopDeferDoze
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceHibernateErrorStatus
 *     PopDiagTraceKernelQueriesAllowed
 *     PopDiagTraceMtrrError
 *     PopDiagTracePostSleepNotification
 *     PopDiagTracePreSleepNotification
 *     PopDiagTraceStateTransitionFailurePoint
 *     PopEnforceResiliencyScenarios
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopExecuteOnTargetProcessors
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFastS4Check
 *     PopFilterCapabilities
 *     PopFindNextSystemPowerState
 *     PopFlushVolumes
 *     PopFxPrepareDevicesForShutdown
 *     PopGetPolicyWorker
 *     PopGracefulShutdown
 *     PopHandleWakeSources
 *     PopIgnoreBatteryStatusChange
 *     PopInitializePowerPolicySimulate
 *     PopInitSystemSleeperThread
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsDozeSupported
 *     PopIsMostRecentWakeAttended
 *     PopNewWakeInfo
 *     PopNotifyCallbacksPreSleep
 *     PopNotifyTelemetryOsState
 *     PopPowerAggregatorNotifySystemWake
 *     PopProcessDeviceWakeSource
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopQpcTimeInMs
 *     PopQueryMostRecentWakeSourceAttributes
 *     PopQueryPowerSettingUlong
 *     PopReadShutdownPolicy
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopRunMaximumIrpWorkers
 *     PopSaveLidReliabilityState
 *     PopSetDevicesSystemState
 *     PopSetPowerActionState
 *     PopSetPowerActionWatchdogState
 *     PopSetShutdownMarker
 *     PopSetSleepMarker
 *     PopThermalSxEntry
 *     PopTransitionCheckpoint
 *     PopTransitionGetWakeTimerType
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopUpdateSystemIdleContext
 *     PopZeroHiberFile
 *     PoSetUserPresent
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmPerfReApplyStates
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     RtlBootStatusDisableFlushing
 *     RtlInitUnicodeString
 *     RtlSetSystemBootStatusEx
 *     SshSessionManagerTracePostSleepNotification
 *     StringCchPrintfW
 *     WheaResumedFromHibernate
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopTransitionSystemPowerStateEx(int *a1)
{
  PEPROCESS v2; // rsi
  int *v3; // r14
  int *v4; // r15
  PETHREAD v5; // rbx
  int v6; // eax
  char v7; // cl
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r13d
  int v12; // ecx
  int v13; // eax
  unsigned __int8 *v14; // rsi
  __int64 v15; // rcx
  int *v16; // r12
  int *v17; // rbx
  int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // ecx
  char v22; // cl
  __int64 v23; // rcx
  char v24; // r15
  unsigned __int64 v25; // rbx
  int v26; // eax
  char v27; // al
  int v28; // eax
  char NextSystemPowerState; // al
  __int64 v30; // rcx
  int HiberContext; // eax
  int v32; // ecx
  LONG v33; // ecx
  int inited; // eax
  __int64 v35; // r10
  __int64 v36; // rsi
  char v37; // r11
  __int64 v38; // rcx
  unsigned __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 *v46; // rbx
  int *v47; // rsi
  int *v48; // r12
  __int64 *v49; // rcx
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  char v53; // r8
  unsigned __int64 *v54; // rbx
  unsigned __int64 **v55; // rsi
  bool NextWakeTime; // al
  char v57; // r8
  bool v58; // al
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // r8d
  PETHREAD v62; // rdx
  PEPROCESS v63; // rcx
  int v64; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v66; // ecx
  int v67; // r8d
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // r8d
  void *v73; // rcx
  int v74; // edx
  int CheckStamp; // [rsp+30h] [rbp-89h]
  PETHREAD Thread; // [rsp+50h] [rbp-69h] BYREF
  LARGE_INTEGER v78; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *v79; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int16 *v80; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v81[2]; // [rsp+70h] [rbp-49h] BYREF
  HANDLE ProcessId[2]; // [rsp+80h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-29h] BYREF
  int v84; // [rsp+A0h] [rbp-19h] BYREF
  char *v85; // [rsp+A8h] [rbp-11h]
  int v86; // [rsp+B0h] [rbp-9h]
  int v87; // [rsp+B8h] [rbp-1h]
  unsigned __int64 v88; // [rsp+C0h] [rbp+7h]
  int v89; // [rsp+C8h] [rbp+Fh]
  char v90; // [rsp+120h] [rbp+67h] BYREF
  int v91; // [rsp+128h] [rbp+6Fh] BYREF
  int v92; // [rsp+130h] [rbp+77h] BYREF
  PEPROCESS Process; // [rsp+138h] [rbp+7Fh] BYREF

  v81[0] = 0x20000LL;
  v81[1] = &word_140B84B80;
  v2 = 0LL;
  v91 = 0;
  *((_BYTE *)a1 + 12) = 0;
  v3 = a1 + 27;
  *((_BYTE *)a1 + 24) = 0;
  a1[7] = 0;
  v4 = a1 + 82;
  *((_QWORD *)a1 + 8) = 0LL;
  v5 = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  a1[25] = 0;
  a1[27] = 0;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  *((_BYTE *)a1 + 336) = 0;
  *((_QWORD *)a1 + 40) = 0LL;
  a1[83] = 0;
  v80 = (unsigned __int16 *)v81;
  v92 = 0;
  Process = 0LL;
  Thread = 0LL;
  v78.QuadPart = 0LL;
  v79 = (unsigned __int16 *)v81;
  a1[28] = 1;
  a1[29] = 1;
  *((_BYTE *)a1 + 216) = 1;
  a1[82] = 1;
  *((_QWORD *)a1 + 24) = 0LL;
  v6 = PopSimulate & 0x10000;
  a1[22] = 0;
  *(_OWORD *)ProcessId = 0LL;
  a1[85] = v6 != 0 ? 300000000 : 600000000;
  PopTransitionCheckpoint(8, 1);
  if ( *a1 == 2 )
  {
    PnpSurpriseFailUnsafeDmaDevices();
  }
  if ( *a1 == 4 )
  {
    PopReadShutdownPolicy();
  }
  PopAcquireTransitionLockAfterSleep();
  MmLockPagableSectionByHandle(ExPageLockHandle);
  PopRunMaximumIrpWorkers();
  PopUnlockAfterSleepWorkItem.Parameter = 0LL;
  PopUnlockAfterSleepWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUnlockAfterSleepWorker;
  PopUnlockAfterSleepWorkItem.List.Flink = 0LL;
  CmSetLazyFlushState(0);
  PopNotifyCallbacksPreSleep();
  ExSwapinWorkerThreads(0);
  v7 = 0;
  if ( dword_140F0C4F4 == 1 )
  {
    v7 = 2;
  }
  v8 = PoInitializeBroadcast(v7);
  a1[22] = v8;
  if ( v8 < 0 )
  {
    ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
    *v3 = 5;
    goto LABEL_234;
  }
  PopCheckPowerSourceAfterRtcWakeCancel();
  PopCurrentPowerStatePrecise(a1 + 30, &v78);
  PopAcquirePolicyLock();
  *((_BYTE *)a1 + 48) = 1;
  PopFilterCapabilities((__int64)&PopCapabilities, (__int64)&unk_140F0C418);
  if ( byte_140F0C341 )
  {
    if ( byte_140F0C341 != 2 )
    {
      PopReleasePolicyLock();
      PoClearBroadcast();
      ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
      *v3 = 6;
      a1[22] = -1073741791;
      goto LABEL_234;
    }
  }
  else
  {
    PopResetActionDefaults();
  }
  PopSetPowerActionState(3);
  *(_QWORD *)&qword_140F0C388 = qword_140F0C2D0;
  PopIgnoreBatteryStatusChange();
  PopCheckResiliencyScenarios();
  PopEnforceResiliencyScenarios(a1 + 52);
  PopExecuteOnTargetProcessors(
    (struct _KAFFINITY_EX *)&KeActiveProcessors,
    (__int64)PpmStopIllegalProcessorThrottleLogging,
    0LL,
    0LL);
  v11 = 6;
  if ( *a1 == 6 )
  {
    dword_140F0C344 = 6;
  }
  v12 = *a1;
  if ( (unsigned int)(*a1 - 4) <= 2 )
  {
    PoPowerDownActionInProgress = 1;
    if ( v12 == 5 )
    {
      PoPowerResetActionInProgress = 1;
    }
    if ( PopHiberInfo && FileObject && (unsigned int)MmZeroPageFileAtShutdown() )
    {
      PopZeroHiberFile(PopHiberInfo, (struct _FILE_OBJECT *)FileObject);
    }
  }
  v13 = *a1;
  v14 = (unsigned __int8 *)(a1 + 18);
  *((_BYTE *)a1 + 72) = 0;
  v15 = 2LL;
  v16 = a1 + 4;
  a1[4] = 0;
  if ( (unsigned int)(v13 - 2) <= 1 )
  {
    PoPowerDownActionInProgress = 1;
  }
  *((_BYTE *)a1 + 96) = 0;
  v17 = a1 + 83;
  a1[22] = -1073741536;
  while ( 1 )
  {
    if ( !*((_BYTE *)a1 + 48) )
    {
      PopAcquirePolicyLock();
      v15 = 2LL;
      *((_BYTE *)a1 + 48) = 1;
    }
    if ( !dword_140F0C344 )
    {
      *v3 = 6;
      a1[22] = 0;
      goto LABEL_70;
    }
    *((_BYTE *)a1 + 104) = PopAction;
    LOBYTE(PopAction) = 0;
    v18 = a1[22];
    if ( v18 == -1073741536 )
    {
      if ( (a1[26] & 2) != 0 && dword_140F0C34C >= 0 && (dword_140F0C34C & 3) != 0 )
      {
        PopGetPolicyWorker(2);
        *v3 = 8;
        goto LABEL_70;
      }
      PopActionRetrieveInitialState(&dword_140F0C348, a1 + 4, &dword_140F0C36C, (_BYTE *)a1 + 72);
      if ( (unsigned int)(dword_140F0C344 - 4) <= 2 )
      {
        byte_140F0C342 = 1;
        dword_140F0C34C = a1[2];
      }
      a1[22] = 0;
    }
    else if ( v18 < 0 )
    {
      goto LABEL_70;
    }
    PopReleasePolicyLock();
    *v17 = 0;
    *((_BYTE *)a1 + 48) = 0;
    *v4 = 1;
    PopQueryPowerSettingUlong(&GUID_ALLOW_RTC_WAKE, v4, v17);
    if ( (dword_140F0C34C & 0x40000000) != 0 )
    {
      *v4 = 0;
      *v17 = 0;
    }
    if ( !byte_140F0C436 && !byte_140F0C424 && !byte_140F0C42B )
    {
      *v17 = 0;
    }
    PopInitializePowerPolicySimulate();
    dword_140F0C370 = dword_140F0C36C;
    v19 = ((unsigned int)dword_140F0C34C >> 27) & 2;
    a1[23] = v19;
    PopAdvanceSystemPowerState(&dword_140F0C370, v19, dword_140F0C348, *v16);
    if ( (a1[2] & 8) != 0 )
    {
      byte_140F0C840 = 1;
      *((_BYTE *)a1 + 24) = 0;
      dword_140F0C374 = 5;
      a1[8] = 6;
      v20 = dword_140F0C36C;
    }
    else
    {
      if ( PopFastS4Check() )
      {
        a1[8] = dword_140F0C36C;
        v21 = 6;
        dword_140F0C374 = 5;
        *((_BYTE *)a1 + 24) = 1;
        a1[13] = 6;
        goto LABEL_48;
      }
      dword_140F0C374 = dword_140F0C36C;
      a1[8] = dword_140F0C36C;
      v20 = dword_140F0C36C;
      *((_BYTE *)a1 + 24) = 0;
    }
    v21 = PopPowerStateHandlerLookup[v20];
    a1[13] = v21;
    if ( v21 > 6 )
    {
      goto LABEL_65;
    }
LABEL_48:
    if ( !qword_140F0D088[3 * (int)v21] )
    {
LABEL_65:
      NextSystemPowerState = PopFindNextSystemPowerState(*v16, *((_BYTE *)a1 + 24), (_BYTE *)a1 + 72);
      *((_BYTE *)a1 + 36) = NextSystemPowerState;
      if ( !NextSystemPowerState )
      {
        goto LABEL_70;
      }
      goto LABEL_66;
    }
    if ( (a1[2] & 8) != 0 )
    {
      v22 = 6;
LABEL_53:
      PopSetSleepMarker(v22);
      goto LABEL_55;
    }
    if ( !byte_140F0C342 )
    {
      v22 = dword_140F0C36C;
      goto LABEL_53;
    }
    PopSetShutdownMarker();
    PopSaveLidReliabilityState(v23);
LABEL_55:
    PopAcquirePolicyLock();
    if ( (PopAction & 6) != 0 )
    {
      *((_BYTE *)a1 + 48) = 1;
      a1[22] = -1073741536;
      goto LABEL_67;
    }
    v24 = *(_BYTE *)(PopSmartSuspendDecision + 2);
    v25 = *(_QWORD *)(PopSmartSuspendDecision + 56);
    PopReleasePolicyLock();
    PopCheckpointSystemSleep(10);
    byte_140F0C368 = 3;
    PopDiagTraceKernelQueriesAllowed(*v14);
    if ( !*v14 )
    {
      goto LABEL_63;
    }
    v26 = PopSetDevicesSystemState();
    a1[22] = v26;
    if ( v26 >= 0 )
    {
      break;
    }
    if ( v26 == -1073741536 )
    {
      goto LABEL_63;
    }
    v27 = PopFindNextSystemPowerState(*v16, *((_BYTE *)a1 + 24), (_BYTE *)a1 + 72);
    *((_BYTE *)a1 + 36) = v27;
    if ( !v27 )
    {
      *v3 = 9;
      goto LABEL_70;
    }
    v4 = a1 + 82;
    v17 = a1 + 83;
LABEL_66:
    a1[22] = 0;
LABEL_67:
    v15 = 2LL;
  }
  *((_BYTE *)a1 + 96) = 1;
LABEL_63:
  v28 = a1[22];
  if ( v28 == -1073741536 )
  {
    v4 = a1 + 82;
    v17 = a1 + 83;
    goto LABEL_67;
  }
  if ( v28 >= 0 )
  {
    PopCheckpointSystemSleep(13);
    HiberContext = PopAllocateHiberContext(v3);
    a1[22] = HiberContext;
    if ( HiberContext >= 0 )
    {
      a1[25] = PopNotifyTelemetryOsState(dword_140F0C344, dword_140F0C36C, dword_140F0C374, a1[2], 1);
      PopTransitionCheckpoint(9, 0);
      if ( !byte_140F0C342 )
      {
        PopCurrentPowerState(a1 + 30);
        if ( (unsigned int)Feature_2845206840__private_IsEnabledDeviceUsageNoInline() )
        {
          PopAcquirePolicyLock();
          PopDiagTracePreSleepNotification(
            a1[8],
            dword_140F0C374,
            dword_140F0C354,
            dword_140F0C358,
            a1[25],
            (__int64)(a1 + 30),
            (__int64)qword_140F0C360);
          PopReleasePolicyLock();
        }
        else
        {
          PopDiagTracePreSleepNotification(
            a1[8],
            dword_140F0C374,
            dword_140F0C354,
            dword_140F0C358,
            a1[25],
            (__int64)(a1 + 30),
            (__int64)qword_140F0C360);
        }
        PopCheckpointSystemSleep(16);
        PopUmpoSendFlushSleepStudyLoggerNotification();
      }
      PopEsEnterSleepShutdown();
      PopThermalSxEntry();
      PopFanSxEntry();
      if ( !*((_BYTE *)a1 + 12) )
      {
        if ( byte_140F0C342 )
        {
          v90 = 1;
          v84 = 5;
          v85 = &v90;
          v86 = 1;
          v87 = 11;
          v88 = 0xFFFFF780000002C4uLL;
          v89 = 4;
          RtlSetSystemBootStatusEx((__int64)&v84, 2u, 0LL);
        }
        *((_BYTE *)a1 + 12) = 1;
      }
      v32 = 5;
      if ( !*((_BYTE *)a1 + 24) )
      {
        v32 = dword_140F0C36C;
      }
      PopFlushVolumes(v32);
      if ( dword_140F0C374 < dword_140F0C36C )
      {
        dword_140F0C374 = dword_140F0C36C;
      }
      byte_140F0C368 = 2;
      if ( byte_140F0C342 )
      {
        PopFxPrepareDevicesForShutdown();
        IoFreePoDeviceNotifyList((_BYTE *)(*(_QWORD *)&qword_140F0C388 + 48LL));
        if ( dword_140F0C354 == 2 )
        {
          PopCriticalShutdownInProgress = 1;
        }
        PopTransitionCheckpoint(8, 2);
        PopGracefulShutdown();
      }
      v33 = a1[13];
      KeMtrrComparisonFailed = 0;
      inited = PopInitSystemSleeperThread(v33, (_KEVENT *)(a1 + 56), ProcessId);
      a1[22] = inited;
      if ( inited < 0 )
      {
        *v3 = 20;
        goto LABEL_70;
      }
      if ( !byte_140F0C400 )
      {
        ExWakeTimersPause();
        byte_140F0C400 = 1;
      }
      *((_QWORD *)a1 + 19) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v35 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v36 = PopWakeAlarmTimeOverrideAc;
      *((_QWORD *)a1 + 20) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_QWORD *)a1 + 23) = 0LL;
      if ( v36 || PopWakeAlarmTimeOverrideDc )
      {
        *((_QWORD *)a1 + 23) = -3LL;
      }
      else
      {
        v37 = byte_140F0D154;
        if ( byte_140F0D154
          && dword_140F0C36C == 5
          && !byte_140F0C840
          && dword_140F0C354 != 2
          && v24
          && v25 != -1LL
          && v25 > *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          v38 = *((_QWORD *)a1 + 19);
          v39 = v25 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_QWORD *)a1 + 39) = v39;
          v40 = v39 + v38;
          goto LABEL_117;
        }
        if ( !*((_DWORD *)PopPolicy + 22)
          || dword_140F0C36C == 5
          || !PopIsDozeSupported(&PopCapabilities)
          || (dword_140F0C34C & 0x40000000) != 0 )
        {
          if ( v37 && dword_140F0C36C == 5 && !byte_140F0C840 && qword_140F0C278 && dword_140F0C354 == 11 )
          {
            v44 = qword_140F0C278 - v35;
            *((_QWORD *)a1 + 39) = qword_140F0C278 - v35;
            v45 = -10000000LL * (unsigned int)PopSmartUserPresenceWakeOffset + v44;
            v40 = v45 + *((_QWORD *)a1 + 19);
            *((_QWORD *)a1 + 39) = v45;
LABEL_117:
            *((_QWORD *)a1 + 22) = v40;
            *((_QWORD *)a1 + 23) = -2LL;
          }
        }
        else
        {
          v42 = *((_QWORD *)a1 + 19);
          *((_QWORD *)a1 + 22) = v42;
          v43 = v42 + 10000000LL * *(unsigned int *)(v41 + 88);
          *((_QWORD *)a1 + 23) = -1LL;
          *((_QWORD *)a1 + 22) = v43;
        }
      }
      if ( *((_QWORD *)a1 + 23) == -1LL && !qword_140F0C410 )
      {
        qword_140F0C410 = *((_QWORD *)a1 + 19);
      }
      v46 = &qword_140F0C3B8;
      memset_0(&qword_140F0C3B8, 0, 0x48uLL);
      dword_140F0C3B0 = 3;
      if ( *((_QWORD *)a1 + 23) == -3LL )
      {
        qword_140F0C3C8[0] = -3LL;
        qword_140F0C3B8 = v36;
        qword_140F0C3E0 = *((_QWORD *)a1 + 23);
        qword_140F0C3D0 = PopWakeAlarmTimeOverrideDc;
      }
      else if ( !byte_140F0C840 && dword_140F0C354 != 14 )
      {
        v47 = a1 + 82;
        v48 = a1 + 83;
        if ( dword_140F0C36C == 5 && *v47 != 1 && *v48 != 1 )
        {
          PopQueryPowerSettingUlong(&GUID_LEGACY_RTC_MITIGATION, a1 + 48, a1 + 49);
          if ( a1[48] || a1[49] )
          {
            *v47 = 0;
            *v48 = 0;
          }
        }
        if ( *((_QWORD *)a1 + 22) )
        {
          if ( *((_QWORD *)a1 + 23) == -2LL )
          {
            if ( *v47 )
            {
              qword_140F0C3B8 = *((_QWORD *)a1 + 22);
              qword_140F0C3C8[0] = *((_QWORD *)a1 + 23);
            }
            if ( *v48 )
            {
              qword_140F0C3D0 = *((_QWORD *)a1 + 22);
              qword_140F0C3E0 = *((_QWORD *)a1 + 23);
            }
          }
          else
          {
            do
            {
              *v46 = *((_QWORD *)a1 + 22);
              v46 += 3;
            }
            while ( (__int64)v46 < (__int64)&unk_140F0C3E8 );
            v49 = qword_140F0C3C8;
            do
            {
              *v49 = *((_QWORD *)a1 + 23);
              v49 += 3;
            }
            while ( (__int64)v49 < (__int64)&qword_140F0C3F8 );
          }
        }
        v50 = qword_140F0C408;
        *((_QWORD *)a1 + 8) = qword_140F0C408;
        v51 = v50;
        if ( v50 )
        {
          v52 = *((_QWORD *)a1 + 19) + 20000000LL;
          if ( v50 < v52 )
          {
            *((_QWORD *)a1 + 8) = v52;
            v51 = v52;
          }
        }
        if ( *v47 )
        {
          v53 = *v47 == 2 && PopSimulate >= 0;
          *((_BYTE *)a1 + 169) = v53;
          v54 = (unsigned __int64 *)(a1 + 10);
          v55 = (unsigned __int64 **)(a1 + 50);
          NextWakeTime = ExGetNextWakeTime(
                           v51 + 1,
                           *((_QWORD *)a1 + 22),
                           v53,
                           (unsigned __int64 *)a1 + 5,
                           (unsigned __int64 **)a1 + 25);
          *((_BYTE *)a1 + 336) = NextWakeTime;
          if ( NextWakeTime )
          {
            qword_140F0C3B8 = *v54;
            qword_140F0C3C8[0] = (__int64)*v55;
          }
        }
        else
        {
          v54 = (unsigned __int64 *)(a1 + 10);
          v55 = (unsigned __int64 **)(a1 + 50);
        }
        if ( *v48 )
        {
          if ( *v48 != 2 || (v57 = 1, PopSimulate < 0) )
          {
            v57 = 0;
          }
          *((_BYTE *)a1 + 169) = v57;
          v58 = ExGetNextWakeTime(*((_QWORD *)a1 + 8) + 1LL, *((_QWORD *)a1 + 22), v57, v54, v55);
          *((_BYTE *)a1 + 336) = v58;
          if ( v58 )
          {
            qword_140F0C3D0 = *v54;
            qword_140F0C3E0 = (__int64)*v55;
          }
        }
      }
      qword_140F0C3C0[0] = qword_140F0C3B8;
      if ( qword_140F0C3B8 && qword_140F0C3B8 < *((_QWORD *)a1 + 19) + (unsigned __int64)(unsigned int)a1[85] )
      {
        qword_140F0C3C0[0] = *((_QWORD *)a1 + 19) + (unsigned int)a1[85];
      }
      qword_140F0C3D8 = qword_140F0C3D0;
      if ( qword_140F0C3D0 && qword_140F0C3D0 < *((_QWORD *)a1 + 19) + (unsigned __int64)(unsigned int)a1[85] )
      {
        qword_140F0C3D8 = *((_QWORD *)a1 + 19) + (unsigned int)a1[85];
      }
      a1[80] = PopTransitionGetWakeTimerType(qword_140F0C3C8[0]);
      a1[81] = PopTransitionGetWakeTimerType(qword_140F0C3E0);
      qword_140F0C910 = KeQueryPerformanceCounter(0LL).QuadPart;
      ExAcquireTimeRefreshLockExclusive();
      ExUpdateSystemTimeFromCmos(1, 1u);
      ExReleaseTimeRefreshLockExclusive();
      guard_dispatch_icall_no_overrides(qword_140F0C3C0[0], qword_140F0C3D8);
      PopBootStatCheckpointAvailable = 0;
      PpmCheckPausePpmEngineForSx(v60, v59, v61);
      PsLookupProcessByProcessId(ProcessId[0], &Process);
      PsLookupThreadByThreadId(ProcessId[1], &Thread);
      PopSetDevicesSystemState();
      *((_BYTE *)a1 + 96) = 1;
      PopNewWakeInfo();
      v62 = Thread;
      v63 = Process;
      *((_QWORD *)a1 + 38) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      a1[28] = dword_140F0CECC;
      v64 = PopPushPowerStateTransitionRecordWithCallback((__int64)v63, (__int64)v62, 0LL, 0, 0LL);
      KeSetEvent((PRKEVENT)(a1 + 62), 0, 1u);
      KeWaitForSingleObject(a1 + 68, Executive, 0, 0, 0LL);
      if ( v64 >= 0 )
      {
        PoDelistPowerStateTransitionBlocker();
      }
      qword_140F0C8E0 = 0LL;
      a1[22] = a1[75];
      PopSetPowerActionWatchdogState(2);
      CurrentThread = KeGetCurrentThread();
      v66 = dword_140F0C36C;
      if ( PoResumeFromHibernate )
      {
        v66 = dword_140F0C374;
      }
      dword_140F0C378 = v66;
      PopTransitionCritialResumeThread = (__int64)CurrentThread;
      if ( (a1[2] & 8) != 0 )
      {
        a1[8] = 6;
      }
      else
      {
        a1[8] = dword_140F0C36C;
        v11 = dword_140F0C36C;
      }
      v67 = dword_140F0C378;
      CheckStamp = a1[81];
      v68 = a1[80];
      a1[7] = dword_140F0C378;
      PopDiagTracePostSleepNotification(v11, dword_140F0C374, v67, qword_140F0C3C0[0], qword_140F0C3D8, v68, CheckStamp);
      if ( KeMtrrComparisonFailed )
      {
        PopDiagTraceMtrrError();
      }
      if ( a1[22] < 0 && dword_140F0C36C == 5 )
      {
        DestinationString = 0LL;
        StringCchPrintfW(PopHibernationErrorSubstitutionString, 0x80uLL, L"0x%x");
        RtlInitUnicodeString(&DestinationString, PopHibernationErrorSubstitutionString);
        IoRaiseInformationalHardError(STATUS_HIBERNATION_FAILURE, &DestinationString, 0LL);
        PopDiagTraceHibernateErrorStatus(a1[22]);
      }
    }
  }
LABEL_70:
  if ( *((_BYTE *)a1 + 48) )
  {
    PopReleasePolicyLock();
  }
  if ( byte_140F0C840 )
  {
    qword_140F0CB20 = KeQueryPerformanceCounter(0LL).QuadPart;
    dword_140F0C824 = PopQpcTimeInMs(&qword_140F0CB18, &qword_140F0CB20);
  }
  if ( a1[22] >= 0 )
  {
    qword_140F0C3A0 = *((_QWORD *)a1 + 38);
    ExUpdateSystemTimeFromCmos(1, 1u);
    LOBYTE(v30) = 1;
    if ( (unsigned int)guard_dispatch_icall_no_overrides(v30, 0LL) )
    {
      *((_BYTE *)a1 + 168) = 1;
    }
    qword_140F0C928 = KeQueryPerformanceCounter(0LL).QuadPart;
    PfPowerActionNotify(2, 0, 0);
    qword_140F0C398 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopDiagComputeEarlyHiberStats();
    if ( a1[7] == 4 )
    {
      PopDiagTraceFirmwareS3Stats();
    }
  }
  byte_140F0C369 = 1;
  PoPowerDownActionInProgress = 0;
  PoPowerResetActionInProgress = 0;
  if ( *((_BYTE *)a1 + 96) )
  {
    PfPowerActionNotify(3, 0, 0);
    PopSetDevicesSystemState();
    PfPowerActionNotify(3, 1, 0);
  }
  if ( a1[22] >= 0 )
  {
    WheaResumedFromHibernate();
  }
  PpmCheckResumePpmEngineFromSx(v15, v9, v10);
  PopCurrentPowerStatePrecise(a1 + 30, &v78);
  if ( *((_BYTE *)a1 + 168) )
  {
    ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( PopIsDetailedSleepReliabilityDiagEnabled() )
  {
    PopBootStatCheckpointAvailable = 1;
  }
  else
  {
    RtlBootStatusDisableFlushing(1);
  }
  PopCheckpointSystemSleep(56);
  guard_dispatch_icall_no_overrides(0LL, 0LL);
  a1[25] = PopNotifyTelemetryOsState(dword_140F0C344, dword_140F0C36C, dword_140F0C374, a1[2], 0);
  PopCancelIgnoreBatteryStatusChange();
  PopExecuteOnTargetProcessors(
    (struct _KAFFINITY_EX *)&KeActiveProcessors,
    (__int64)PpmStartIllegalProcessorThrottleLogging,
    0LL,
    0LL);
  if ( *((_BYTE *)a1 + 48) )
  {
    PopReleasePolicyLock();
    *((_BYTE *)a1 + 48) = 0;
  }
  if ( *((_BYTE *)a1 + 96) )
  {
    PopProcessDeviceWakeSource();
  }
  PoClearBroadcast();
  *(_QWORD *)&qword_140F0C388 = 0LL;
  PopFanSxExit();
  PopEsExitSleep();
  a1[29] = dword_140F0CECC;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.Parameter = 0LL;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopSpoilEstimatesOnPowerStateTransitionWorker;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.List.Flink = 0LL;
  ExQueueWorkItem(&PopSpoilEstimatesOnPowerStateTransitionWorkItem, DelayedWorkQueue);
  if ( a1[22] >= 0 )
  {
    PopCurrentPowerState(a1 + 30);
  }
  if ( *((_BYTE *)a1 + 96) )
  {
    PopHandleWakeSources();
  }
  if ( a1[22] >= 0 )
  {
    PopQueryMostRecentWakeSourceAttributes(&v91, &v80, &v79, &v92);
    SshSessionManagerTracePostSleepNotification(
      qword_140F0C3C0[0],
      qword_140F0C3D8,
      a1[80],
      a1[81],
      a1[33],
      a1[32],
      v80,
      v79,
      v91);
  }
  if ( !*((_BYTE *)a1 + 48) )
  {
    PopAcquirePolicyLock();
    *((_BYTE *)a1 + 48) = 1;
  }
  if ( a1[22] >= 0 )
  {
    PopUpdateSystemIdleContext(1);
    PopPowerAggregatorNotifySystemWake(a1[7]);
    LOBYTE(PopAction) = 0;
    if ( (unsigned __int64)dword_140F0C3B0 >= 3 )
    {
      if ( !PopIsMostRecentWakeAttended() )
      {
        PopFullWake = 0;
        PopPendingUserPresenceDuringSystemSleep = 0;
        PopPendingUserPresenceMonitorOnReason = 0;
      }
    }
    else
    {
      qword_140F0C408 = qword_140F0C3C0[3 * dword_140F0C3B0];
      v69 = qword_140F0C3C8[3 * dword_140F0C3B0];
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      switch ( v69 )
      {
        case -1LL:
          if ( PopDeferDoze(a1[82], a1[83], (_BYTE *)a1 + 120) )
          {
            dword_140F0C344 = *a1;
            dword_140F0C348 = a1[1];
          }
          else
          {
            dword_140F0C344 = 2;
            dword_140F0C348 = 5;
          }
          LOBYTE(PopAction) = PopAction | 2;
LABEL_216:
          *((_BYTE *)a1 + 216) = 0;
          break;
        case -2LL:
          if ( !qword_140F0C3A8 )
          {
            qword_140F0C3A8 = qword_140F0C398;
          }
          break;
        case -3LL:
          PopWakeAlarmTimeOverrideAc = 0LL;
          PopWakeAlarmTimeOverrideDc = 0LL;
          break;
        default:
          if ( dword_140F0CECC == 1 )
          {
            if ( !a1[83] )
            {
              dword_140F0C344 = *a1;
              dword_140F0C348 = a1[1];
              LOBYTE(PopAction) = 2;
              goto LABEL_216;
            }
          }
          else if ( !a1[83] && a1[28] == a1[29] )
          {
            PopCheckPowerSourceAfterRtcWakeSet();
          }
          break;
      }
    }
  }
  if ( byte_140F0C400 && *((_BYTE *)a1 + 216) )
  {
    ExWakeTimersResume();
    byte_140F0C400 = 0;
    qword_140F0C408 = 0LL;
  }
  if ( PoResumeFromHibernate )
  {
    PopBootLoaderTraceProcess();
  }
  byte_140F0C840 = 0;
  PopResetActionDefaults();
  PopSetPowerActionState(2);
  PopReleasePolicyLock();
  if ( PopPendingUserPresenceDuringSystemSleep )
  {
    PoSetUserPresent(PopPendingUserPresenceMonitorOnReason);
  }
  ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
  PopCheckForWork();
  if ( a1[22] >= 0 )
  {
    PpmPerfReApplyStates(v71, v70, v72);
  }
  dword_140F0C354 = 17;
  qword_140F0CAB0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F07990;
  v73 = (void *)*((_QWORD *)a1 + 25);
  if ( v73 )
  {
    ExDeleteWakeTimerInfo(v73);
    *((_QWORD *)a1 + 25) = 0LL;
  }
  v2 = Process;
  v5 = Thread;
  PopTransitionCritialResumeThread = 0LL;
LABEL_234:
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  v74 = a1[27];
  if ( v74 )
  {
    PopDiagTraceStateTransitionFailurePoint(a1[22], v74);
  }
  return (unsigned int)a1[22];
}
