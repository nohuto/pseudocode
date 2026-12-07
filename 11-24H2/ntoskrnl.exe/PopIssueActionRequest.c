/*
 * XREFs of PopIssueActionRequest
 * Callers:
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 * Callees:
 *     EtwShutdown
 *     KeQueryPerformanceCounter
 *     memset_0
 *     PfPowerActionNotify
 *     PoBlockConsoleSwitch
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireAwaymodeLock
 *     PopAcquirePolicyLock
 *     PopCheckpointSystemSleep
 *     PopDiagTraceHiberStats
 *     PopDiagTracePerfTrackData
 *     PopDiagTracePowerTransitionEnd
 *     PopDiagTracePowerTransitionStart
 *     PopDiagTracePowerTransitionTime
 *     PopDispatchStateCallout
 *     PopDispatchSuperfetchNotification
 *     PopEnableSystemSleepCheckpoint
 *     PopPotsGetActionEntryReason
 *     PopPotsLogPowerTransitionReliability
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPrepareSleep
 *     PopPushPowerStateTransitionRecord
 *     PopQueueWorkItem
 *     PopReadSystemAwayModePolicy
 *     PopReleaseAwaymodeLock
 *     PopReleasePolicyLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopScreenOff
 *     PopSetPowerActionWatchdogState
 *     PopSetSleepMarker
 *     PopSetSystemAwayMode
 *     PopSetSystemState
 *     PopSuspendApps
 *     PopSuspendServices
 *     PopTransitionSystemPowerState
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     RtlBootStatusDisableFlushing
 *     TtmIsEnabled
 *     TtmNotifyLowPowerStateExited
 */

__int64 __fastcall PopIssueActionRequest(char a1, int a2, SYSTEM_POWER_STATE a3, int a4)
{
  unsigned int v5; // edi
  int v10; // ebx
  char v11; // si
  bool v12; // zf
  char v13; // si
  int v14; // r14d
  char v15; // r12
  char v16; // r15
  POWER_ACTION v17; // ebx
  char v18; // r12
  int v19; // esi
  char v20; // al
  int v21; // ecx
  char v22; // dl
  char v23; // bl
  char IsEnabled; // al
  char v25; // bl
  unsigned int v26; // ebx
  int v27; // ecx
  signed __int32 v28[8]; // [rsp+0h] [rbp-70h] BYREF
  char v29; // [rsp+20h] [rbp-50h]
  unsigned int v30; // [rsp+24h] [rbp-4Ch]
  int v31; // [rsp+2Ch] [rbp-44h]
  __int128 v32; // [rsp+30h] [rbp-40h] BYREF
  __int128 v33; // [rsp+40h] [rbp-30h]
  int v34; // [rsp+50h] [rbp-20h]
  int v35; // [rsp+54h] [rbp-1Ch]
  unsigned int v36; // [rsp+58h] [rbp-18h] BYREF
  int ActionEntryReason; // [rsp+60h] [rbp-10h]

  v31 = -1073741823;
  v5 = 0;
  v34 = 0;
  v32 = 0LL;
  v30 = 0;
  v33 = 0LL;
  PopAcquireAwaymodeLock();
  PopReadSystemAwayModePolicy();
  if ( (byte_140F0D070 || byte_140F0D071)
    && a2 == 2
    && a3 < PowerSystemHibernate
    && (dword_140F0C8F4 & 0xFFFFFFFA) == 0
    && dword_140F0C8F4 != 1 )
  {
    if ( !dword_140F0D078 )
    {
      if ( byte_140F0D071 )
      {
        if ( (PopSimulate & 0x4000000) != 0 )
        {
          PopSetSystemState(4, 7);
        }
      }
      else
      {
        PopReleasePolicyLock();
        v5 = PopSetSystemAwayMode(1);
        PopAcquirePolicyLock();
      }
    }
    PopReleaseAwaymodeLock();
    return v5;
  }
  PopReleaseAwaymodeLock();
  if ( dword_140F0C8F4 )
  {
    if ( dword_140F0C8F4 == 6 || dword_140F0C8F4 == 7 || dword_140F0C8F4 == 11 )
    {
      v10 = 21;
    }
    else
    {
      v10 = 20;
    }
  }
  else
  {
    v10 = 1;
  }
  ActionEntryReason = PopPotsGetActionEntryReason(dword_140F0C8F4, dword_140F0C8F8);
  if ( a2 == 8 )
  {
    if ( !PopConsoleDisplayState )
    {
      return 3221266435LL;
    }
    PopReleasePolicyLock();
    PopScreenOff(v10);
    PopAcquirePolicyLock();
    return 0LL;
  }
  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v11 = 1;
    v29 = 1;
  }
  else
  {
    v29 = 0;
    v11 = 0;
    PopSetPowerActionWatchdogState(1);
    v31 = PopPushPowerStateTransitionRecord(
            (__int64)KeGetCurrentThread()->ApcState.Process,
            (__int64)KeGetCurrentThread());
  }
  if ( !PsWin32CalloutsEstablished || (v12 = v11 == 0, v13 = 0, !v12) )
  {
    v13 = 1;
  }
  v14 = a4 & 0xFFFFFFFE;
  if ( a4 >= 0 )
  {
    v14 = a4 | 1;
  }
  if ( v13 )
  {
    LOBYTE(PopAction) = PopAction & 0xFD;
  }
  v15 = byte_140F0C9A0;
  PopReleasePolicyLock();
  PpmBeginHighPerfRequest();
  if ( a1 || v13 )
  {
    v16 = 0;
    PopSleepStats = 0;
    if ( a1 )
    {
      if ( !v29 )
      {
        goto LABEL_43;
      }
      goto LABEL_44;
    }
  }
  else
  {
    if ( !v15 )
    {
      PopPowerAggregatorNotifySuspendResume(1u);
    }
    v16 = 1;
    PopSleepStats = 0;
  }
  if ( !v29 )
  {
    memset_0(&PopSleepStats, 0, 0x380uLL);
    PopDiagTracePowerTransitionStart(dword_140F0C8F4, dword_140F0C8F8);
    qword_140F0CAE8 = KeQueryPerformanceCounter(0LL).QuadPart;
    PopEnableSystemSleepCheckpoint();
    PopCheckpointSystemSleep(1);
LABEL_43:
    PopSetSleepMarker(1);
  }
LABEL_44:
  if ( v13 )
  {
    v17 = a2;
    v18 = a1;
    v19 = PopTransitionSystemPowerState(a2, a3, v14);
  }
  else
  {
    LOBYTE(v33) = a1;
    *(_QWORD *)((char *)&v33 + 4) = __PAIR64__(a3, a2);
    HIDWORD(v33) = v14;
    v35 = v10;
    v34 = 1;
    v19 = PopDispatchStateCallout((__int64)&v32, 0LL);
    v20 = a1;
    if ( !a1 )
    {
      if ( v19 >= 0 && !v15 )
      {
        PopPrepareSleep((__int64)&v32);
      }
      v30 = PoBlockConsoleSwitch((__int64)&v32);
      v20 = 0;
    }
    if ( v19 >= 0 && !v20 )
    {
      v21 = (v14 >> 31) & 2;
      v22 = v21 | 4;
      if ( (v14 & 8) == 0 )
      {
        v22 = v21;
      }
      PfPowerActionNotify(0, v22, a3);
      PopNoMoreInput = 1;
      _InterlockedOr(v28, 0);
      if ( !v15 )
      {
        PopSuspendApps((__int64)&v32);
        PopSuspendServices((__int64)&v32);
      }
      if ( (v14 & 8) != 0 )
      {
        EtwShutdown(1);
      }
      PopDispatchSuperfetchNotification(v14, a3);
      v19 = PopTransitionSystemPowerState(a2, a3, v14);
      PopAcquirePolicyLock();
      v23 = byte_140F0C9A0;
      PopReleasePolicyLock();
      PopNoMoreInput = 0;
      _InterlockedOr(v28, 0);
      if ( v23 )
      {
        v16 = 0;
      }
      else
      {
        PopResumeServices((__int64)&v32);
        PopPowerAggregatorNotifySuspendResume(0);
        v16 = 0;
        PopResumeApps((__int64)&v32);
      }
      PfPowerActionNotify(7, 0, a3);
    }
    v34 = 8;
    PopDispatchStateCallout((__int64)&v32, 0LL);
    IsEnabled = TtmIsEnabled();
    v18 = a1;
    if ( !a1 )
    {
      if ( IsEnabled )
      {
        PopAcquirePolicyLock();
        v25 = PopTtmIsSxCompleteNotificationPending;
        PopTtmIsSxTransitionInProgress = 0;
        PopReleasePolicyLock();
        v12 = v25 == 0;
        v26 = v30;
        if ( !v12 )
        {
          TtmNotifyLowPowerStateExited(v30);
          PopAcquirePolicyLock();
          PopTtmIsSxCompleteNotificationPending = 0;
          PopReleasePolicyLock();
        }
      }
      else
      {
        v26 = v30;
      }
      v36 = v26;
      v34 = 7;
      PopDispatchStateCallout((__int64)&v32, (__int64)&v36);
    }
    v17 = a2;
  }
  if ( v16 )
  {
    PopPowerAggregatorNotifySuspendResume(0);
  }
  if ( !v18 && !v29 )
  {
    if ( v19 >= 0 )
    {
      qword_140F0CB10 = KeQueryPerformanceCounter(0LL).QuadPart;
      PopDiagTraceHiberStats(v14);
      PopDiagTracePowerTransitionTime();
      PopDiagTracePerfTrackData(v14);
      PopShutdownButtonPressTime = 0LL;
      SystemAction = v17;
      LightestSystemState = a3;
      PopSleepStats = 1;
    }
    PopCheckpointSystemSleep(41);
    PopBootStatCheckpointAvailable = 1;
    RtlBootStatusDisableFlushing(0);
    PopQueueWorkItem((__int64)&PopBsdFlushWorkItem, (WORK_QUEUE_TYPE)(v27 + 1));
    PopDiagTracePowerTransitionEnd(v19);
    PopPotsLogPowerTransitionReliability(v19, a3, ActionEntryReason);
  }
  PpmEndHighPerfRequest(2);
  PopAcquirePolicyLock();
  if ( v31 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  PopSetPowerActionWatchdogState(0);
  return (unsigned int)v19;
}
