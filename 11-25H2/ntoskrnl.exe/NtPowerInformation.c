/*
 * XREFs of NtPowerInformation
 * Callers:
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     TtmpCalloutArmWatchdog
 *     TtmpCalloutWatchdogCallback
 *     TtmpStartCallout
 *     TtmpStopCallout
 *     VslRegisterIumPowerCallbacks
 *     WheaLogInternalEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkWerCaptureLiveKernelDump2
 *     ExAllocatePool2
 *     ExCheckFullProcessInformationAccess
 *     ExFreePoolWithTag
 *     ExGetWakeTimerList
 *     ExNotifyCallback
 *     Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline
 *     KeQueryActiveGroupCount
 *     KeQueryPerformanceCounter
 *     KeQueryPrimaryGroupThread
 *     memmove
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopApplyAdminPolicy
 *     PopApplyPolicy
 *     PopBatteryDeviceState
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopCapabilityCheck
 *     PopCapturePlatformRole
 *     PopChangeCapability
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopCurrentSystemPowerSourceState
 *     PopDiagTraceAppPowerMessage
 *     PopDiagTraceAppPowerMessageEnd
 *     PopDiagTraceDisplayBurstWin32kCallout
 *     PopDiagTraceServiceNotification
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSessionStates
 *     PopDisksRegisteredForIdle
 *     PopEnforceResiliencyScenarios
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEventCalloutDispatch
 *     PopFilterCapabilities
 *     PopFreeSessionState
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopGetPowerRequestListInfo
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGetWakeSource
 *     PopHibernateEvaluation
 *     PopInitPlatformSettings
 *     PopIsRunningAsLocalSystem
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopMonitorInvocation
 *     PoPowerOffMonitor
 *     PopPdcCsDeviceNotification
 *     PopPdcInvocation
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerInformationInternal
 *     PopPowerRequestActionInfo
 *     PopPowerRequestCreateUserModeRequest
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPrintEx
 *     PopProcessorInformation
 *     PopProcessSessionDisplayStateChange
 *     PopReadHiberbootPolicy
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopResetCurrentPolicies
 *     PopScreenOff
 *     PopSendSuspendResumeNotifications
 *     PopSessionConnectionChange
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 *     PopSetHiberPersistedRegValue
 *     PopSetPowerSettingValue
 *     PopSetPowerSettingValueAcDc
 *     PopShutdownListenerInsertCallback
 *     PopSuspendResumePdc
 *     PopThermalProcessUsermodeEvent
 *     PopUmpoSendLegacyEvent
 *     PopUpdateConsoleDisplayState
 *     PopUpdatePowerButtonHoldState
 *     PopVerifySystemPowerPolicy
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedIdle
 *     PpmClearSimulatedLoad
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedIdle
 *     PpmSetSimulatedLoad
 *     ProbeForWrite
 *     PsGetSessionIdEx
 *     PsIsCurrentThreadInServerSilo
 *     PspIsContextAdmin
 *     RtlStringCbLengthW
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSinglePrivilegeCheck
 *     SSHSupportIsPlatformAoAc
 *     TtmCleanupCurrentSession
 *     TtmDispatchApi
 *     TtmInitCurrentSession
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayBurst
 *     ZwUpdateWnfStateData
 */

NTSTATUS __stdcall NtPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  __int64 v9; // r8
  int *Pool2; // r15
  __int64 v11; // rdx
  KPROCESSOR_MODE v12; // cl
  unsigned int v13; // r13d
  void *v14; // r14
  _WNF_STATE_NAME *v15; // r12
  signed int v16; // esi
  unsigned __int64 v17; // rax
  NTSTATUS IsAppContainerOrIdentifyLevelContext; // ebx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  LUID v28; // rcx
  unsigned __int64 v29; // rcx
  int v30; // eax
  unsigned __int64 v31; // rax
  int v32; // esi
  int v33; // esi
  int v34; // esi
  int v35; // esi
  __int128 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r10
  char *v39; // r8
  int v40; // r9d
  int v41; // edx
  int v42; // edx
  int v43; // edx
  int v44; // edx
  bool v45; // zf
  int v46; // esi
  int v47; // esi
  int v48; // esi
  int v49; // esi
  USHORT PrimaryGroupThread; // ax
  __int64 v51; // rdx
  int v52; // eax
  bool v53; // sf
  __int128 *v54; // rax
  int v55; // esi
  int v56; // esi
  int v57; // esi
  int v58; // esi
  __int64 *v59; // rax
  int v60; // esi
  int v61; // esi
  int v62; // esi
  int v63; // esi
  int v64; // eax
  NTSTATUS SettingNotificationName; // eax
  int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // ecx
  int v69; // eax
  int v70; // esi
  int v71; // esi
  int v72; // esi
  int v73; // esi
  unsigned int *v74; // rax
  unsigned int *v75; // rsi
  _DWORD *v76; // rax
  NTSTATUS WakeSource; // eax
  int v79; // ecx
  __int64 v80; // rax
  unsigned int v81; // r13d
  int v82; // ebx
  char v83; // al
  int v84; // ebx
  NTSTATUS inserted; // eax
  int v86; // esi
  int v87; // esi
  int v88; // esi
  int v89; // esi
  __int64 *v90; // rdx
  int v91; // eax
  USHORT v92; // bx
  __int64 v93; // rdx
  int WakeTimerList; // eax
  int v95; // esi
  int v96; // esi
  int v97; // esi
  int v98; // esi
  int v99; // esi
  int v100; // ecx
  int v101; // esi
  int v102; // esi
  int v103; // esi
  int v104; // esi
  unsigned int v105; // eax
  unsigned int v106; // ebx
  __int64 v107; // rdx
  __int64 v108; // r8
  int v109; // ebx
  int v110; // esi
  int v111; // esi
  int v112; // esi
  int v113; // esi
  unsigned int v114; // ecx
  char *v115; // rax
  unsigned int v116; // eax
  int UserModeRequest; // eax
  int v118; // esi
  int v119; // esi
  int v120; // esi
  char v121; // r13
  __int64 v122; // rdx
  __int64 v123; // rcx
  int SessionId; // eax
  char v125; // si
  int v126; // esi
  int v127; // esi
  int v128; // esi
  int v129; // esi
  unsigned int v130; // edx
  _DWORD *v131; // rcx
  int v132; // ebx
  int v133; // ecx
  int v134; // esi
  int v135; // esi
  int v136; // esi
  int v137; // esi
  ULONG Length; // [rsp+50h] [rbp-718h]
  unsigned int Length_4; // [rsp+54h] [rbp-714h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-710h]
  _BYTE v141[3]; // [rsp+59h] [rbp-70Fh] BYREF
  int v142; // [rsp+5Ch] [rbp-70Ch]
  PVOID Src; // [rsp+60h] [rbp-708h] BYREF
  char v144; // [rsp+68h] [rbp-700h]
  char v145[7]; // [rsp+69h] [rbp-6FFh] BYREF
  PVOID v146; // [rsp+70h] [rbp-6F8h]
  int *v147; // [rsp+78h] [rbp-6F0h] BYREF
  POWER_INFORMATION_LEVEL v149; // [rsp+84h] [rbp-6E4h]
  __int64 v150; // [rsp+88h] [rbp-6E0h] BYREF
  unsigned int *v151; // [rsp+90h] [rbp-6D8h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-6D0h] BYREF
  __int64 v153; // [rsp+A8h] [rbp-6C0h] BYREF
  __int64 v154; // [rsp+B0h] [rbp-6B8h]
  __int64 v155; // [rsp+B8h] [rbp-6B0h]
  int v156; // [rsp+C0h] [rbp-6A8h]
  __int64 v157; // [rsp+C4h] [rbp-6A4h]
  int v158; // [rsp+CCh] [rbp-69Ch]
  LUID v159; // [rsp+D0h] [rbp-698h]
  __int128 v160; // [rsp+E0h] [rbp-688h] BYREF
  __int64 v161; // [rsp+F0h] [rbp-678h] BYREF
  BOOL v162; // [rsp+F8h] [rbp-670h]
  int v163; // [rsp+FCh] [rbp-66Ch]
  __int64 v164; // [rsp+100h] [rbp-668h]
  int v165; // [rsp+108h] [rbp-660h]
  int v166; // [rsp+10Ch] [rbp-65Ch]
  char v167; // [rsp+110h] [rbp-658h]
  char v168; // [rsp+111h] [rbp-657h]
  int v169; // [rsp+114h] [rbp-654h]
  char IsEnabled; // [rsp+118h] [rbp-650h]
  bool v171; // [rsp+119h] [rbp-64Fh]
  wchar_t psz[32]; // [rsp+6E0h] [rbp-88h] BYREF

  v149 = InformationLevel;
  v145[0] = 0;
  memset_0(&v160, 0, 0x600uLL);
  LODWORD(v151) = 0;
  v150 = 0LL;
  Src = 0LL;
  Length_4 = 0;
  Pool2 = 0LL;
  v146 = 0LL;
  P[0] = 0LL;
  LOBYTE(v11) = 0;
  v144 = 0;
  v141[0] = 0;
  LODWORD(v147) = 0;
  v142 = 0;
  if ( (unsigned int)InformationLevel > SystemPowerSourceState )
  {
    goto LABEL_284;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v12;
  v13 = InputBuffer != 0LL ? InputBufferLength : 0;
  v14 = (void *)((unsigned __int64)InputBuffer & -(__int64)(v13 != 0));
  P[1] = v14;
  Length = OutputBuffer != 0LL ? OutputBufferLength : 0;
  v15 = (_WNF_STATE_NAME *)((unsigned __int64)OutputBuffer & -(__int64)(Length != 0));
  if ( v12 )
  {
    v16 = v149;
    if ( (unsigned int)v149 <= ProcessorCap && (v11 = 0x7C30200C0LL, _bittest64(&v11, v149))
      || (v17 = (unsigned int)(v149 - 39), (unsigned int)v17 <= 0x3A)
      && (v11 = 0x4104F0071C2E50FLL, _bittest64(&v11, v17)) )
    {
      IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
      InputBuffer = v14;
      Pool2 = (int *)v146;
      goto LABEL_285;
    }
    v19 = (unsigned int)(v149 - 37);
    if ( (unsigned int)v19 <= 0x3A && (v11 = 0x608801808940903LL, _bittest64(&v11, v19))
      || (unsigned int)(v149 - 2) <= 1 )
    {
      IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, v145);
      v142 = IsAppContainerOrIdentifyLevelContext;
      if ( IsAppContainerOrIdentifyLevelContext < 0 )
      {
        InputBuffer = v14;
        Pool2 = (int *)v146;
        goto LABEL_285;
      }
      if ( v145[0] )
      {
        if ( v16 != 73 && v16 != 88 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = (int *)v146;
          goto LABEL_285;
        }
        if ( !PopCapabilityCheck(L"ID_CAP_SCREENOFF") )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = (int *)v146;
          goto LABEL_285;
        }
      }
      v12 = PreviousMode;
    }
    else
    {
      IsAppContainerOrIdentifyLevelContext = v142;
    }
    if ( (unsigned int)(v16 - 92) <= 1 )
    {
      IsAppContainerOrIdentifyLevelContext = ExCheckFullProcessInformationAccess(v12);
      v142 = IsAppContainerOrIdentifyLevelContext;
      if ( IsAppContainerOrIdentifyLevelContext < 0 )
      {
        InputBuffer = v14;
        Pool2 = (int *)v146;
        goto LABEL_285;
      }
    }
    v20 = (unsigned int)(v16 - 28);
    if ( (unsigned int)v20 <= 0x32 )
    {
      v21 = 0x4000000420001LL;
      if ( _bittest64(&v21, v20) )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = (int *)v146;
          goto LABEL_285;
        }
      }
    }
    if ( v16 == 71 && !PopIsRunningAsLocalSystem() )
    {
      IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
      v142 = -1073741790;
      InputBuffer = v14;
      Pool2 = (int *)v146;
      goto LABEL_285;
    }
    if ( v14 )
    {
      v22 = (unsigned int)(v16 - 11);
      if ( (unsigned int)v22 > 0x3D || (v23 = 0x2001800900000001LL, !_bittest64(&v23, v22)) )
      {
        if ( PsIsCurrentThreadInServerSilo() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
          v142 = -1073741637;
          InputBuffer = v14;
          Pool2 = (int *)v146;
          goto LABEL_285;
        }
      }
      if ( v16 == 9
        || (v24 = (unsigned int)(v16 - 38), (unsigned int)v24 <= 0x39)
        && (v25 = 0x218000004422401LL, _bittest64(&v25, v24)) )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = (int *)v146;
          goto LABEL_285;
        }
      }
      if ( (unsigned int)(v16 - 2) > 1 )
      {
        v26 = (unsigned int)(v16 - 37);
        if ( (unsigned int)v26 > 0x3D || (v27 = 0x2FAE005C28F40BC3LL, !_bittest64(&v27, v26)) )
        {
          if ( v16 != 11 )
          {
            v28 = SeShutdownPrivilege;
            if ( v16 == 10 )
            {
              v28 = SeCreatePagefilePrivilege;
            }
            v159 = v28;
            if ( !SeSinglePrivilegeCheck(v28, PreviousMode) )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
              v142 = -1073741727;
              InputBuffer = v14;
              Pool2 = (int *)v146;
              goto LABEL_285;
            }
          }
        }
      }
      if ( v13 )
      {
        v29 = (unsigned __int64)v14 + v13;
        if ( v29 > 0x7FFFFFFF0000LL || v29 < (unsigned __int64)v14 )
        {
          IsAppContainerOrIdentifyLevelContext = v142;
        }
      }
      if ( v13 > 0x40 )
      {
        Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v13, ' meM');
        v146 = Pool2;
        if ( !Pool2 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
          v142 = -1073741670;
          InputBuffer = v14;
          goto LABEL_285;
        }
      }
      else
      {
        Pool2 = (int *)psz;
        v146 = psz;
      }
      memmove(Pool2, v14, v13);
    }
    else
    {
      Pool2 = (int *)v146;
    }
    if ( v15 )
    {
      ProbeForWrite(v15, Length, 1u);
    }
    LOBYTE(v11) = v144;
  }
  else
  {
    Pool2 = (int *)((unsigned __int64)InputBuffer & -(__int64)(v13 != 0));
    v146 = Pool2;
    IsAppContainerOrIdentifyLevelContext = v142;
    v16 = v149;
  }
  if ( (unsigned int)v16 > 0x1F || (v30 = -234812256, !_bittest(&v30, v16)) )
  {
    v31 = (unsigned int)(v16 - 38);
    if ( (unsigned int)v31 > 0x3C || (v9 = 0x1FFFE3BEF5BE36EDLL, !_bittest64(&v9, v31)) )
    {
      PopAcquirePolicyLock();
      LOBYTE(v11) = 1;
      v144 = 1;
    }
  }
  if ( v16 > 50 )
  {
    if ( v16 > 75 )
    {
      if ( v16 <= 87 )
      {
        if ( v16 == 87 )
        {
          if ( !Pool2 )
          {
            goto LABEL_283;
          }
          if ( v13 < 8 )
          {
            goto LABEL_283;
          }
          v132 = *Pool2;
          if ( (unsigned int)(*Pool2 - 100) <= 0xF9B || v132 >= 4107 )
          {
            goto LABEL_283;
          }
          if ( (unsigned int)(v132 - 4096) > 0xA )
          {
            WakeSource = PopPowerInformationInternal(
                           (unsigned int)v132,
                           (unsigned int)Pool2[1],
                           (__int64)Pool2,
                           v13,
                           v15,
                           Length,
                           &Src,
                           &Length_4,
                           v141);
          }
          else
          {
            if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode)
              && !PopCapabilityCheck(L"terminalPowerManagement") )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
              goto LABEL_106;
            }
            WakeSource = TtmDispatchApi(
                           v132,
                           (__int64)Pool2,
                           v13,
                           (__int64)v15,
                           Length,
                           (HANDLE **)&Src,
                           &Length_4,
                           v141);
          }
          goto LABEL_268;
        }
        if ( v16 > 81 )
        {
          v126 = v16 - 82;
          if ( !v126 )
          {
            goto LABEL_502;
          }
          v127 = v126 - 1;
          if ( !v127 )
          {
            if ( !Pool2 && v15 )
            {
              PopCurrentPowerStatePrecise(&v160, 0LL);
              goto LABEL_85;
            }
            goto LABEL_283;
          }
          v128 = v127 - 1;
          if ( !v128 )
          {
            if ( !Pool2 || v15 )
            {
              goto LABEL_283;
            }
            if ( v13 < 0x10 || v13 < 2 * (unsigned int)*((unsigned __int16 *)Pool2 + 6) + 14 )
            {
              goto LABEL_105;
            }
            v64 = PopThermalProcessUsermodeEvent((__int64)Pool2);
            goto LABEL_623;
          }
          v129 = v128 - 1;
          if ( v129 )
          {
            if ( v129 == 1 && Pool2 && v15 )
            {
              IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW((STRSAFE_PCNZWCH)Pool2, v13, 0LL);
              InputBuffer = v14;
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_285;
              }
              IsAppContainerOrIdentifyLevelContext = PopBatteryDeviceState(Pool2, (__int64)&v160);
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_285;
              }
              Src = &v160;
              Length_4 = 52;
              goto LABEL_625;
            }
            goto LABEL_283;
          }
          v130 = Pool2[2];
          v131 = *(_DWORD **)Pool2;
          if ( *((_BYTE *)Pool2 + 12) )
          {
            inserted = PopPowerRequestReferenceAcquire(v131, v130);
          }
          else
          {
            inserted = PopPowerRequestReferenceRelease(v131, v130);
          }
          goto LABEL_331;
        }
        if ( v16 == 81 )
        {
          goto LABEL_502;
        }
        v118 = v16 - 76;
        if ( !v118 )
        {
          if ( Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          LODWORD(v160) = qword_140F0C9D0;
          *((_QWORD *)&v160 + 1) = qword_140F0CB80;
          v161 = qword_140F0CB88;
          if ( !PopSleepStats )
          {
            IsAppContainerOrIdentifyLevelContext = STATUS_UNSUCCESSFUL;
            goto LABEL_106;
          }
          v54 = &v160;
          goto LABEL_157;
        }
        v119 = v118 - 1;
        if ( !v119 )
        {
          if ( !Pool2 && !v15 )
          {
            v121 = PopErrataReportingIncorrectLidState;
            if ( !TtmIsEnabled() )
            {
              v125 = 0;
              if ( !PopLidOpened )
              {
                v123 = 1LL;
                v125 = PopConsoleExternalDisplayConnected == 0;
              }
              if ( !v125 )
              {
                PopEventCalloutDispatch(10, 6LL);
              }
              if ( !v121 )
              {
                PopDiagTraceDisplayBurstWin32kCallout(v123, v122, v125);
              }
              goto LABEL_625;
            }
            SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            if ( SessionId == -1 )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_SESSION;
            }
            else
            {
              IsAppContainerOrIdentifyLevelContext = TtmNotifySessionDisplayBurst(SessionId, 6);
            }
            goto LABEL_94;
          }
          goto LABEL_283;
        }
        v120 = v119 - 1;
        if ( !v120 )
        {
          if ( PreviousMode != 1 )
          {
            goto LABEL_248;
          }
          if ( v15 || Length )
          {
            goto LABEL_283;
          }
          if ( !Pool2 )
          {
            PpmClearExitLatencySamplingPercentage(1LL, v11, v9);
            goto LABEL_625;
          }
          if ( v13 != 4 )
          {
            goto LABEL_283;
          }
          inserted = PpmSetExitLatencySamplingPercentage((unsigned int *)Pool2, v11, v9);
          goto LABEL_331;
        }
        v89 = v120 - 1;
        if ( !v89 )
        {
          goto LABEL_502;
        }
LABEL_501:
        if ( v89 != 1 )
        {
          goto LABEL_283;
        }
        goto LABEL_502;
      }
      if ( v16 > 93 )
      {
        v134 = v16 - 94;
        if ( !v134 )
        {
          if ( !Pool2 || v15 || Length )
          {
            goto LABEL_283;
          }
          if ( v13 != 32 )
          {
            goto LABEL_105;
          }
          v64 = PopBlackBoxUpdate((__int64)Pool2, PreviousMode);
          goto LABEL_623;
        }
        v135 = v134 - 1;
        if ( !v135 )
        {
          if ( Pool2 && v13 == 1 && !v15 )
          {
            ExNotifyCallback(PipCslCallbackObject, Pool2, 0LL);
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        v136 = v135 - 1;
        if ( !v136 )
        {
          if ( !Pool2 || v15 )
          {
            goto LABEL_283;
          }
          if ( !v13 )
          {
            goto LABEL_105;
          }
          v64 = PopSendSuspendResumeNotifications(*(_BYTE *)Pool2);
          goto LABEL_623;
        }
        v137 = v136 - 1;
        if ( v137 )
        {
          if ( v137 == 1 && !Pool2 && v15 )
          {
            PopCurrentSystemPowerSourceState((__int64)&v160);
            Src = &v160;
            Length_4 = 68;
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        if ( Pool2 && v13 && v15 && Length )
        {
          if ( v13 >= 0x20 )
          {
            v81 = Length;
            if ( Length >= 0x10 )
            {
              IsAppContainerOrIdentifyLevelContext = PopBlackBoxDirectAccess((__int64)Pool2, &v160);
              InputBuffer = v14;
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_285;
              }
              Src = &v160;
              Length_4 = 16;
              goto LABEL_626;
            }
          }
          goto LABEL_105;
        }
        goto LABEL_283;
      }
      if ( v16 == 93 )
      {
        if ( !Pool2 || !v15 )
        {
          goto LABEL_283;
        }
        if ( v13 == 8 )
        {
          v81 = Length;
          if ( Length >= 0xC )
          {
            IsAppContainerOrIdentifyLevelContext = PopEtEnergyTrackerQuery(*(_QWORD *)Pool2, (__int64)v15, Length);
            InputBuffer = v14;
            if ( IsAppContainerOrIdentifyLevelContext < 0 )
            {
              goto LABEL_285;
            }
            goto LABEL_626;
          }
        }
        goto LABEL_105;
      }
      if ( v16 != 88 )
      {
        if ( v16 == 89 )
        {
          if ( !Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          if ( v13 < 4 )
          {
            goto LABEL_105;
          }
          PopAcquireTransitionLock(6);
          PopAcquirePolicyLock();
          IsAppContainerOrIdentifyLevelContext = PopSetHiberFileType(*Pool2, &v150, (int *)&v147);
          PopReleasePolicyLock();
          v100 = 6;
          goto LABEL_397;
        }
        if ( v16 == 90 )
        {
          if ( Pool2 && v13 >= 4 && !v15 )
          {
            PopUpdatePowerButtonHoldState(*Pool2 != 0);
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        if ( v16 != 91 )
        {
          if ( !Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          if ( v13 != 12 )
          {
            goto LABEL_105;
          }
          v81 = Length;
          if ( Length != 8 )
          {
            goto LABEL_105;
          }
          UserModeRequest = PopEtEnergyTrackerCreate(Pool2, (HANDLE *)&v160);
          goto LABEL_487;
        }
        if ( SSHSupportIsPlatformAoAc() )
        {
          if ( Pool2 && v13 == 336 && v15 )
          {
            LOBYTE(v160) = PopFxIsDevicePotentialDripsConstraint(Pool2);
            Src = &v160;
            Length_4 = 1;
            IsAppContainerOrIdentifyLevelContext = 0;
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        goto LABEL_459;
      }
    }
    else
    {
      if ( v16 == 75 )
      {
        if ( Pool2 || !v15 )
        {
          goto LABEL_283;
        }
        LODWORD(v160) = PopCapturePlatformRole();
        goto LABEL_186;
      }
      if ( v16 <= 63 )
      {
        if ( v16 == 63 )
        {
          if ( !Pool2 && !v15 )
          {
            v109 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            PopPrintEx(3u, "PopAdaptive: Session %u is closed\n", v109);
            PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CLOSED, v109, 0);
            PopFreeSessionState(v109);
            if ( TtmIsEnabled() )
            {
              PopPowerRequestNotifyTtmSessionUninitialized();
              TtmCleanupCurrentSession();
            }
            goto LABEL_93;
          }
          goto LABEL_283;
        }
        if ( v16 <= 57 )
        {
          if ( v16 == 57 )
          {
            goto LABEL_502;
          }
          v95 = v16 - 51;
          if ( v95 )
          {
            v96 = v95 - 1;
            if ( !v96 )
            {
              goto LABEL_502;
            }
            v97 = v96 - 1;
            if ( !v97 )
            {
              goto LABEL_502;
            }
            v98 = v97 - 1;
            if ( !v98 )
            {
              goto LABEL_502;
            }
            v99 = v98 - 1;
            if ( v99 )
            {
              if ( v99 != 1 || !Pool2 || !v15 )
              {
                goto LABEL_283;
              }
              if ( v13 == 8 )
              {
                v81 = Length;
                if ( Length == 4 )
                {
                  IsAppContainerOrIdentifyLevelContext = PpmParkSetLpiCap(
                                                           *Pool2,
                                                           (unsigned int)Pool2[1],
                                                           (unsigned int *)&v160);
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_106;
                  }
                  Src = &v160;
                  Length_4 = 4;
                  goto LABEL_626;
                }
              }
              goto LABEL_105;
            }
            if ( !(_BYTE)KdDebuggerEnabled )
            {
              goto LABEL_248;
            }
            if ( !Pool2 || v15 )
            {
              goto LABEL_283;
            }
            if ( v13 == 8 )
            {
              WakeSource = PpmSetSimulatedIdle((__int64)Pool2);
              goto LABEL_268;
            }
            if ( v13 == 4 )
            {
              WakeSource = PpmClearSimulatedIdle((_PROCESSOR_NUMBER *)Pool2);
              goto LABEL_268;
            }
            goto LABEL_275;
          }
          if ( !Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          if ( v13 < 4 )
          {
            goto LABEL_105;
          }
          PopAcquireTransitionLock(5);
          PopAcquirePolicyLock();
          IsAppContainerOrIdentifyLevelContext = PopSetHiberFileSize(*Pool2, &v150, (int *)&v147);
          PopReleasePolicyLock();
          v100 = 5;
LABEL_397:
          PopReleaseTransitionLock(v100);
          if ( IsAppContainerOrIdentifyLevelContext < 0 )
          {
            v150 = (unsigned int)v147;
          }
          v59 = &v150;
          goto LABEL_190;
        }
        v101 = v16 - 58;
        if ( !v101 )
        {
          if ( !v15 )
          {
            goto LABEL_283;
          }
          if ( v14 && v13 != 20 || Length != 8 )
          {
            goto LABEL_105;
          }
          SettingNotificationName = PopGetSettingNotificationName((__int64)Pool2, v15);
          goto LABEL_427;
        }
        v102 = v101 - 1;
        if ( !v102 )
        {
          if ( !Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          if ( v13 != 16 || Length < 4 )
          {
            goto LABEL_105;
          }
          SettingNotificationName = PopGetSettingValue(Pool2, (unsigned int *)v15, Length);
          goto LABEL_427;
        }
        v103 = v102 - 1;
        if ( v103 )
        {
          v104 = v103 - 1;
          if ( v104 )
          {
            if ( v104 == 1 && !(unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( Pool2 )
              {
                if ( v13 == 40 )
                {
                  if ( v15 )
                  {
                    v81 = Length;
                    if ( Length == 16 )
                    {
                      v105 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                      PopSessionConnectionChange(v105, (char *)v146, (__int64)v15);
                      v106 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                      Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline();
                      Pool2 = (int *)v146;
                      if ( qword_140E67928 )
                      {
                        LOBYTE(v107) = *((_BYTE *)v146 + 1);
                        LOBYTE(v108) = *(_BYTE *)v146;
                        guard_dispatch_icall_no_overrides(v106, v107, v108, 3LL);
                      }
                      IsAppContainerOrIdentifyLevelContext = v142;
                      goto LABEL_626;
                    }
                  }
                }
              }
            }
          }
          else if ( Pool2 )
          {
            if ( v13 == 16 )
            {
              if ( v15 )
              {
                v81 = Length;
                if ( Length == 8 )
                {
                  IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
                  goto LABEL_626;
                }
              }
            }
          }
          goto LABEL_283;
        }
        if ( Pool2 && !v15 )
        {
          if ( v13 >= 8 )
          {
            PopEnforceResiliencyScenarios(Pool2);
            goto LABEL_625;
          }
          goto LABEL_105;
        }
LABEL_283:
        InputBuffer = v14;
LABEL_284:
        IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
        goto LABEL_285;
      }
      if ( v16 <= 69 )
      {
        if ( v16 == 69 )
        {
          if ( !Pool2 && !v15 )
          {
            IsAppContainerOrIdentifyLevelContext = PopInitPlatformSettings();
            byte_140F0D154 = SSHSupportIsPlatformAoAc();
            goto LABEL_106;
          }
          goto LABEL_283;
        }
        v110 = v16 - 64;
        if ( !v110 )
        {
          if ( Pool2 && v13 == 8 && !v15 )
          {
            v116 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            Pool2 = (int *)v146;
            PopSessionWinlogonNotification(v116, (__int64)v146);
            IsAppContainerOrIdentifyLevelContext = v142;
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        v111 = v110 - 1;
        if ( v111 )
        {
          v112 = v111 - 1;
          if ( v112 )
          {
            v113 = v112 - 1;
            if ( v113 )
            {
              if ( v113 != 1 || !Pool2 || v13 != 8 || v15 || Length )
              {
                goto LABEL_283;
              }
              SettingNotificationName = PopMonitorInvocation((__int64)Pool2);
            }
            else
            {
              if ( !Pool2 || v13 != 224 || v15 && Length != 168 )
              {
                goto LABEL_283;
              }
              SettingNotificationName = PopPdcInvocation((__int64)Pool2, v15);
            }
            goto LABEL_427;
          }
          if ( Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          LOBYTE(v160) = SSHSupportIsPlatformAoAc();
          v115 = (char *)&v160;
LABEL_457:
          Src = v115;
          Length_4 = v114;
          goto LABEL_625;
        }
        if ( !PsIsCurrentThreadInServerSilo() )
        {
          if ( Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          PopFilterCapabilities((__int64)&PopCapabilities, (__int64)&v160);
          if ( BYTE2(v161) )
          {
            PopReadHiberbootPolicy((_BYTE *)&v161 + 2);
          }
          v115 = (char *)&v161 + 2;
          v114 = 1;
          goto LABEL_457;
        }
LABEL_459:
        IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
        goto LABEL_106;
      }
      switch ( v16 )
      {
        case 'F':
          PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
          goto LABEL_625;
        case 'G':
          goto LABEL_459;
        case 'H':
LABEL_482:
          if ( !Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          if ( v13 != 40 )
          {
            goto LABEL_105;
          }
          v81 = Length;
          if ( Length != 8 )
          {
            goto LABEL_105;
          }
          UserModeRequest = PopPowerRequestCreateUserModeRequest((__int64)Pool2, v16 == 72, (HANDLE *)&v160);
LABEL_487:
          IsAppContainerOrIdentifyLevelContext = UserModeRequest;
          InputBuffer = v14;
          if ( UserModeRequest < 0 )
          {
            goto LABEL_285;
          }
          Src = &v160;
          Length_4 = 8;
          goto LABEL_626;
      }
      if ( v16 != 73 )
      {
        if ( !PreviousMode )
        {
          if ( !Pool2 || v13 != 16 || v15 || Length )
          {
            goto LABEL_283;
          }
          SettingNotificationName = PopPdcCsDeviceNotification((__int64)Pool2);
          goto LABEL_427;
        }
LABEL_248:
        IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
        goto LABEL_106;
      }
    }
    if ( !Pool2 && !v15 )
    {
      v133 = 23;
      if ( v16 != 88 )
      {
        v133 = 11;
      }
      PopScreenOff(v133);
      goto LABEL_587;
    }
    goto LABEL_283;
  }
  if ( v16 == 50 )
  {
    if ( Pool2 || !v15 )
    {
      goto LABEL_283;
    }
    WakeTimerList = ExGetWakeTimerList(&Src, &Length_4);
    goto LABEL_363;
  }
  if ( v16 <= 24 )
  {
    if ( v16 != 24 )
    {
      if ( v16 <= 12 )
      {
        if ( v16 == 12 )
        {
          if ( !Pool2 && v15 )
          {
            DWORD1(v160) = dword_140F0C264;
            DWORD2(v160) = dword_140F0C26C - dword_140F0C268;
            BYTE12(v160) = PopCoolingMode;
            Src = &v160;
            Length_4 = 16;
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        if ( v16 <= 6 )
        {
          if ( v16 != 6 )
          {
            if ( v16 && (v32 = v16 - 1) != 0 )
            {
              v33 = v32 - 1;
              if ( v33 )
              {
                v34 = v33 - 1;
                if ( v34 )
                {
                  v35 = v34 - 1;
                  if ( v35 )
                  {
                    if ( v35 == 1 && !Pool2 && v15 )
                    {
                      PopCurrentPowerState(&v160);
LABEL_85:
                      Src = &v160;
                      Length_4 = 32;
LABEL_625:
                      v81 = Length;
LABEL_626:
                      if ( !Src || !v15 )
                      {
LABEL_630:
                        InputBuffer = v14;
                        if ( v149 != SystemHiberFileSize && v149 != SystemHiberFileType )
                        {
LABEL_587:
                          IsAppContainerOrIdentifyLevelContext = 0;
                          goto LABEL_106;
                        }
                        goto LABEL_285;
                      }
                      if ( v81 >= Length_4 )
                      {
                        memmove(v15, Src, Length_4);
                        goto LABEL_630;
                      }
                      goto LABEL_105;
                    }
                    goto LABEL_283;
                  }
                  if ( !Pool2 )
                  {
                    if ( v15 )
                    {
LABEL_92:
                      byte_140F0D149 = PopFullWake & 1;
                      byte_140F0D155 = PopDisksRegisteredForIdle();
                      PopFilterCapabilities((__int64)&PopCapabilities, (__int64)&v160);
                      Src = &v160;
                      Length_4 = 76;
LABEL_93:
                      IsAppContainerOrIdentifyLevelContext = v142;
LABEL_94:
                      Pool2 = (int *)v146;
                      goto LABEL_625;
                    }
                    goto LABEL_283;
                  }
                  if ( (PopSimulate & 1) == 0 )
                  {
                    goto LABEL_283;
                  }
                  if ( v13 >= 0x4C )
                  {
                    PopCapabilities = *(_OWORD *)Pool2;
                    unk_140F0D150 = *((_OWORD *)Pool2 + 1);
                    xmmword_140F0D160 = *((_OWORD *)Pool2 + 2);
                    unk_140F0D170 = *((_OWORD *)Pool2 + 3);
                    qword_140F0D180 = *((_QWORD *)Pool2 + 8);
                    dword_140F0D188 = Pool2[18];
                    IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
                    v142 = IsAppContainerOrIdentifyLevelContext;
                    InputBuffer = v14;
                    if ( IsAppContainerOrIdentifyLevelContext < 0 )
                    {
                      goto LABEL_285;
                    }
                    goto LABEL_92;
                  }
LABEL_105:
                  IsAppContainerOrIdentifyLevelContext = STATUS_BUFFER_TOO_SMALL;
LABEL_106:
                  InputBuffer = v14;
                  goto LABEL_285;
                }
              }
              if ( !Pool2 || !v15 )
              {
                goto LABEL_283;
              }
              if ( v13 < 0xE8 )
              {
                goto LABEL_105;
              }
              IsAppContainerOrIdentifyLevelContext = PopVerifySystemPowerPolicy(Pool2, (__int64)&v160);
              InputBuffer = v14;
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_285;
              }
              v36 = &v160;
            }
            else
            {
              if ( Pool2 )
              {
                if ( v13 < 0xE8 )
                {
                  goto LABEL_105;
                }
                IsAppContainerOrIdentifyLevelContext = PopApplyPolicy(0, 0, Pool2, v13);
                InputBuffer = v14;
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_285;
                }
              }
              else if ( !v15 )
              {
                goto LABEL_283;
              }
              v36 = (__int128 *)&unk_140F0CDE4;
            }
LABEL_100:
            Src = v36;
            Length_4 = 232;
            goto LABEL_625;
          }
          if ( !Pool2 || v15 )
          {
            goto LABEL_283;
          }
          if ( v13 < 0x18 )
          {
            goto LABEL_105;
          }
          v37 = (unsigned int)*Pool2;
          if ( (unsigned int)v37 >= 7 )
          {
            goto LABEL_283;
          }
          v38 = 3 * v37;
          if ( *((_QWORD *)&PopPowerStateHandlers + 3 * v37 + 1) )
          {
            if ( (_DWORD)v37 != 5
              && ((_DWORD)v37 != 4 || (void (__fastcall __noreturn *)())qword_140F0D0E8 != PopShutdownHandler) )
            {
              goto LABEL_283;
            }
          }
          *(_OWORD *)((char *)&PopPowerStateHandlers + 24 * v37) = *(_OWORD *)Pool2;
          *((_QWORD *)&PopPowerStateHandlers + 3 * v37 + 2) = *((_QWORD *)Pool2 + 2);
          *(_WORD *)((char *)&PopPowerStateHandlers + 24 * v37 + 5) = 0;
          *((_BYTE *)&PopPowerStateHandlers + 24 * v37 + 7) = 0;
          v39 = 0LL;
          v40 = 0;
          if ( (_DWORD)v37 )
          {
            v41 = v37 - 1;
            if ( v41 )
            {
              v42 = v41 - 1;
              if ( v42 )
              {
                v43 = v42 - 1;
                if ( v43 )
                {
                  v44 = v43 - 1;
                  if ( v44 )
                  {
                    if ( v44 == 2 )
                    {
                      v40 = 4;
                      v45 = (PopSimulate & 0x2000) == 0;
                      v39 = (char *)&unk_140F0D151;
                      goto LABEL_129;
                    }
                  }
                  else
                  {
                    v39 = &byte_140F0D147;
                  }
LABEL_131:
                  if ( (*((_BYTE *)&PopPowerStateHandlers + 8 * v38 + 4) != 0 ? v40 : 0) > (int)qword_140F0D180 )
                  {
                    LODWORD(qword_140F0D180) = *((_BYTE *)&PopPowerStateHandlers + 8 * v38 + 4) != 0 ? v40 : 0;
                  }
                  if ( v39 )
                  {
                    PopChangeCapability(v39, 1);
                  }
                  goto LABEL_625;
                }
                v40 = 5;
                v45 = (PopSimulate & 0x2000) == 0;
                v39 = &byte_140F0D146;
              }
              else
              {
                v40 = 4;
                v45 = (PopSimulate & 0x20) == 0;
                v39 = (char *)&word_140F0D144 + 1;
              }
            }
            else
            {
              v40 = 3;
              v45 = (PopSimulate & 0x40) == 0;
              v39 = (char *)&word_140F0D144;
            }
          }
          else
          {
            v40 = 2;
            v45 = (PopSimulate & 8) == 0;
            v39 = &byte_140F0D143;
          }
LABEL_129:
          if ( !v45 )
          {
            v39 = 0LL;
          }
          goto LABEL_131;
        }
        v46 = v16 - 7;
        if ( !v46 )
        {
          if ( !Pool2 && v15 )
          {
            Src = &PpmProcessorDriverDispatchTable;
            Length_4 = 280;
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        v47 = v46 - 1;
        if ( !v47 )
        {
          if ( Pool2 || !v15 )
          {
            goto LABEL_283;
          }
          v36 = (__int128 *)PopPolicy;
          goto LABEL_100;
        }
        v48 = v47 - 1;
        if ( v48 )
        {
          v49 = v48 - 1;
          if ( v49 )
          {
            if ( v49 != 1 || Pool2 || !v15 )
            {
              goto LABEL_283;
            }
            PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
            v52 = PopProcessorInformation((__int64)&v160, v51, PrimaryGroupThread, (int *)&Length_4);
            Pool2 = (int *)v146;
LABEL_143:
            InputBuffer = v14;
            IsAppContainerOrIdentifyLevelContext = v52;
            if ( v52 < 0 )
            {
              goto LABEL_285;
            }
            Src = &v160;
            goto LABEL_625;
          }
          if ( !Pool2 || v15 )
          {
            goto LABEL_283;
          }
          if ( !v13 )
          {
            goto LABEL_105;
          }
          PopAcquireTransitionLock(3);
          PopAcquirePolicyLock();
          PopHiberEnabledReg = *(_BYTE *)Pool2 != 0;
          PopSetHiberPersistedRegValue(0, PopHiberEnabledReg, 0LL);
          IsAppContainerOrIdentifyLevelContext = PopHibernateEvaluation(0, 0, 0LL);
          PopReleasePolicyLock();
          PopReleaseTransitionLock(3);
          goto LABEL_149;
        }
        if ( Pool2 )
        {
          if ( v13 < 0x18 )
          {
            goto LABEL_105;
          }
          IsAppContainerOrIdentifyLevelContext = PopApplyAdminPolicy(1LL, (__m128i *)Pool2);
          InputBuffer = v14;
          if ( IsAppContainerOrIdentifyLevelContext < 0 )
          {
            goto LABEL_285;
          }
          IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
          if ( IsAppContainerOrIdentifyLevelContext < 0 )
          {
            goto LABEL_285;
          }
        }
        else if ( !v15 )
        {
          goto LABEL_283;
        }
        v54 = &PopAdminPolicy;
LABEL_157:
        Src = v54;
        Length_4 = 24;
        goto LABEL_625;
      }
      if ( v16 > 18 )
      {
        v60 = v16 - 19;
        if ( v60 )
        {
          v61 = v60 - 1;
          if ( v61 )
          {
            v62 = v61 - 1;
            if ( v62 )
            {
              v63 = v62 - 1;
              if ( v63 )
              {
                if ( v63 == 1 && !Pool2 && v15 )
                {
                  IsAppContainerOrIdentifyLevelContext = PopLoggingInformation(P, (unsigned int *)&v151);
                  InputBuffer = v14;
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_285;
                  }
                  Src = P[0];
                  Length_4 = (unsigned int)v151;
                  goto LABEL_625;
                }
                goto LABEL_283;
              }
            }
          }
        }
      }
      else if ( v16 != 18 )
      {
        v55 = v16 - 13;
        if ( v55 )
        {
          v56 = v55 - 1;
          if ( v56 )
          {
            v57 = v56 - 1;
            if ( v57 )
            {
              v58 = v57 - 1;
              if ( v58 )
              {
                if ( v58 != 1 || !Pool2 || v15 )
                {
                  goto LABEL_283;
                }
                if ( v13 >= 0x10 )
                {
                  if ( !(_QWORD)PopPowerStateNotifyHandler || !*(_QWORD *)Pool2 )
                  {
                    PopPowerStateNotifyHandler = *(_OWORD *)Pool2;
                    goto LABEL_625;
                  }
                  goto LABEL_283;
                }
                goto LABEL_105;
              }
              if ( Pool2 || !v15 )
              {
                goto LABEL_283;
              }
              if ( dword_140E019F8 )
              {
                LODWORD(v160) = v160 | 1;
              }
              if ( dword_140E019C8 )
              {
                LODWORD(v160) = v160 | 2;
              }
LABEL_186:
              Src = &v160;
              Length_4 = 4;
              goto LABEL_625;
            }
            if ( Pool2 || !v15 )
            {
              goto LABEL_283;
            }
            v59 = &qword_140F0C3A0;
          }
          else
          {
            if ( Pool2 || !v15 )
            {
              goto LABEL_283;
            }
            v59 = &qword_140F0C398;
          }
LABEL_190:
          Src = v59;
          Length_4 = 8;
          goto LABEL_625;
        }
      }
LABEL_502:
      IsAppContainerOrIdentifyLevelContext = STATUS_NOT_IMPLEMENTED;
      goto LABEL_106;
    }
    if ( !Pool2 || v15 )
    {
      goto LABEL_283;
    }
    if ( v13 < 8 )
    {
      goto LABEL_105;
    }
    v64 = PopLogSleepDisabled(*Pool2, Pool2[1], 0LL, 0LL);
LABEL_623:
    v53 = v64 < 0;
    IsAppContainerOrIdentifyLevelContext = v64;
LABEL_624:
    InputBuffer = v14;
    if ( v53 )
    {
      goto LABEL_285;
    }
    goto LABEL_625;
  }
  if ( v16 > 38 )
  {
    if ( v16 <= 44 )
    {
      if ( v16 == 44 )
      {
        if ( !Pool2 || v15 )
        {
          goto LABEL_283;
        }
        if ( v13 != 24 )
        {
          goto LABEL_105;
        }
        v64 = PopPowerRequestActionInfo((__int64)Pool2);
        goto LABEL_623;
      }
      if ( v16 != 39 )
      {
        if ( v16 == 40 )
        {
          if ( Pool2 && v13 == 4 && !v15 )
          {
            LODWORD(v147) = *Pool2 != 0;
            PopSetPowerSettingValueAcDc(&GUID_VIDEO_BRIGHTNESS_CAPABLE, 4u, &v147);
            goto LABEL_625;
          }
          goto LABEL_283;
        }
        if ( v16 == 41 )
        {
          if ( !Pool2 )
          {
            if ( v15 )
            {
              v81 = Length;
              if ( Length == 64 )
              {
                PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
                v82 = PopEsState;
                PopReleaseRwLock(&PopEsLock);
                v83 = v167;
                if ( v82 == 1 )
                {
                  v83 = 1;
                }
                v167 = v83;
                IsEnabled = TtmIsEnabled();
                if ( TtmIsEnabled() )
                {
                  IsAppContainerOrIdentifyLevelContext = TtmInitCurrentSession();
                  v142 = IsAppContainerOrIdentifyLevelContext;
                  InputBuffer = v14;
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_285;
                  }
                  PopPowerRequestNotifyTtmSessionInitialized();
                }
                PopAcquirePolicyLock();
                LODWORD(v161) = 0;
                *(_QWORD *)&v160 = &PopNoMoreInput;
                *((_QWORD *)&v160 + 1) = &PopHiberBootForceMonitorOff;
                v162 = byte_140F0CED1 != 0;
                v163 = dword_140F0CECC;
                HIDWORD(v161) = dword_140F0CEEC;
                v164 = qword_140F0CEF0;
                v169 = HIDWORD(qword_140F0CEF8);
                v165 = qword_140F0CEF8;
                v166 = dword_140F0CF00;
                v168 = PopLidOpened;
                _m_prefetchw(&PopLidStateIsReliable);
                v171 = _InterlockedOr(&PopLidStateIsReliable, 0) != 0;
                Src = &v160;
                Length_4 = 64;
                v84 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                PopPrintEx(3u, "PopAdaptive: Session %u is started\n", v84);
                PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CREATED, v84, 0);
                PopReleasePolicyLock();
                IsAppContainerOrIdentifyLevelContext = v142;
                Pool2 = (int *)v146;
                goto LABEL_626;
              }
            }
          }
          goto LABEL_283;
        }
        if ( v16 != 42 )
        {
          goto LABEL_482;
        }
        if ( !Pool2 || v13 != 16 || v15 )
        {
          goto LABEL_283;
        }
        if ( !*((_BYTE *)Pool2 + 13) || !*((_BYTE *)Pool2 + 12) )
        {
LABEL_309:
          if ( *((_BYTE *)Pool2 + 14) )
          {
            if ( *((_BYTE *)Pool2 + 12) )
            {
              ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE, Pool2 + 1, 4u, 0LL, 0LL, 0, 0);
            }
            if ( *((_BYTE *)Pool2 + 14) )
            {
              PopDiagTraceSessionDisplayStateChange(Pool2[1] == 0, *Pool2, *((unsigned __int8 *)Pool2 + 12), Pool2[2]);
            }
          }
          goto LABEL_625;
        }
        if ( SSHSupportIsPlatformAoAc() && !PopConsoleDisplayState )
        {
          if ( Pool2[1] != 2 )
          {
LABEL_306:
            PopProcessSessionDisplayStateChange(*((_BYTE *)Pool2 + 15), Pool2[2]);
LABEL_307:
            PopSetDisplayStatus(Pool2[1]);
            PopUpdateConsoleDisplayState((unsigned int)Pool2[1]);
            if ( Pool2[1] == 1 )
            {
              PopPowerAggregatorNotifyDisplayPoweredOn();
            }
            goto LABEL_309;
          }
          v80 = (unsigned int)*Pool2;
          v157 = 0LL;
          v158 = 0;
          LODWORD(v153) = v79;
          HIDWORD(v153) = 40;
          v154 = 0LL;
          v155 = 0LL;
          v156 = 0;
          IsAppContainerOrIdentifyLevelContext = DbgkWerCaptureLiveKernelDump2(
                                                   L"InvalidDisplayStateTransition",
                                                   v80,
                                                   0LL,
                                                   (__int64)&v153);
        }
        if ( Pool2[1] == 2 )
        {
          goto LABEL_307;
        }
        goto LABEL_306;
      }
      if ( !Pool2 || v15 || v13 != 24 )
      {
        goto LABEL_283;
      }
      inserted = PopShutdownListenerInsertCallback(Pool2);
LABEL_331:
      IsAppContainerOrIdentifyLevelContext = inserted;
      goto LABEL_625;
    }
    v86 = v16 - 45;
    if ( v86 )
    {
      v87 = v86 - 1;
      if ( !v87 )
      {
        if ( !Pool2 )
        {
          goto LABEL_283;
        }
        if ( v13 < 2 )
        {
          goto LABEL_283;
        }
        if ( !v15 )
        {
          goto LABEL_283;
        }
        v92 = *(_WORD *)Pool2;
        if ( v92 >= KeQueryActiveGroupCount() )
        {
          goto LABEL_283;
        }
        v52 = PopProcessorInformation((__int64)&v160, v93, v92, (int *)&Length_4);
        goto LABEL_143;
      }
      v88 = v87 - 1;
      if ( !v88 )
      {
        if ( Pool2 && v13 == 16 )
        {
          v91 = PopUmpoSendLegacyEvent((__int128 *)Pool2);
          IsAppContainerOrIdentifyLevelContext = v91;
          if ( v91 < 0 )
          {
            InputBuffer = v14;
            if ( v91 != -1073741536 )
            {
              goto LABEL_285;
            }
          }
          goto LABEL_625;
        }
        goto LABEL_283;
      }
      v89 = v88 - 1;
      if ( !v89 )
      {
        if ( !(_BYTE)KdDebuggerEnabled )
        {
          goto LABEL_248;
        }
        if ( !Pool2 || v15 )
        {
          goto LABEL_283;
        }
        switch ( v13 )
        {
          case 0x10u:
            v90 = 0LL;
            break;
          case 0x18u:
            v90 = (__int64 *)(Pool2 + 4);
            break;
          case 2u:
            WakeSource = PpmParkClearForcedMask(Pool2, v11, v9);
            goto LABEL_268;
          default:
            goto LABEL_275;
        }
        WakeSource = PpmParkApplyForcedMask((__int64)Pool2, v90);
        goto LABEL_268;
      }
      goto LABEL_501;
    }
    if ( Pool2 || !v15 )
    {
      goto LABEL_283;
    }
    WakeTimerList = PopGetPowerRequestListInfo(&Src, &Length_4);
LABEL_363:
    IsAppContainerOrIdentifyLevelContext = WakeTimerList;
    InputBuffer = v14;
    if ( WakeTimerList < 0 )
    {
      goto LABEL_285;
    }
    v141[0] = 1;
    goto LABEL_625;
  }
  if ( v16 == 38 )
  {
    if ( !Pool2 || v15 )
    {
      goto LABEL_283;
    }
    if ( v13 == 8 )
    {
      WakeSource = PpmSetSimulatedLoad((PPROCESSOR_NUMBER)Pool2, v11, v9);
      goto LABEL_268;
    }
    if ( v13 == 4 )
    {
      WakeSource = PpmClearSimulatedLoad((PPROCESSOR_NUMBER)Pool2, v11, v9);
      goto LABEL_268;
    }
LABEL_275:
    IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
    goto LABEL_149;
  }
  if ( v16 > 32 )
  {
    v70 = v16 - 33;
    if ( !v70 )
    {
      goto LABEL_502;
    }
    v71 = v70 - 1;
    if ( !v71 )
    {
      goto LABEL_502;
    }
    v72 = v71 - 1;
    if ( v72 )
    {
      v73 = v72 - 1;
      if ( !v73 )
      {
        if ( !v15 )
        {
          goto LABEL_283;
        }
        if ( !(_DWORD)dword_140F0C820 || !qword_140F0C818 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_NOT_FOUND;
          goto LABEL_106;
        }
        Length_4 = dword_140F0C820 + 8;
        v74 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(dword_140F0C820 + 8), ' meM');
        v75 = v74;
        if ( v74 )
        {
          Src = v74;
          v141[0] = 1;
          memmove(v74 + 2, qword_140F0C818, (unsigned int)dword_140F0C820);
          *v75 = (unsigned int)dword_140F0C820 >> 4;
          goto LABEL_625;
        }
        goto LABEL_224;
      }
      if ( v73 != 1 || !Pool2 || v15 )
      {
        goto LABEL_283;
      }
      if ( PreviousMode == 1 )
      {
        if ( v13 >= 4 )
        {
          IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW((STRSAFE_PCNZWCH)Pool2 + 2, v13 - 4, 0LL);
          if ( IsAppContainerOrIdentifyLevelContext >= 0 )
          {
            IsAppContainerOrIdentifyLevelContext = 0;
          }
        }
        else
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
        }
        InputBuffer = v14;
        if ( IsAppContainerOrIdentifyLevelContext < 0 )
        {
          goto LABEL_285;
        }
        PopDiagTraceServiceNotification(Pool2);
        goto LABEL_625;
      }
      goto LABEL_248;
    }
    if ( Pool2 || !v15 )
    {
      goto LABEL_283;
    }
    if ( (_BYTE)v11 )
    {
      PopReleasePolicyLock();
      v144 = 0;
    }
    IsAppContainerOrIdentifyLevelContext = PopGetWakeSource(0LL, &Length_4);
    if ( IsAppContainerOrIdentifyLevelContext != STATUS_BUFFER_TOO_SMALL )
    {
LABEL_149:
      v53 = IsAppContainerOrIdentifyLevelContext < 0;
      goto LABEL_624;
    }
    v76 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length_4, ' meM');
    Src = v76;
    if ( !v76 )
    {
      goto LABEL_224;
    }
    v141[0] = 1;
    WakeSource = PopGetWakeSource(v76, &Length_4);
LABEL_268:
    IsAppContainerOrIdentifyLevelContext = WakeSource;
    goto LABEL_149;
  }
  if ( v16 == 32 )
  {
    goto LABEL_502;
  }
  if ( v16 != 25 )
  {
    if ( v16 != 28 )
    {
      if ( v16 != 29 )
      {
        if ( (unsigned int)(v16 - 30) > 1 || !Pool2 || v15 )
        {
          goto LABEL_283;
        }
        if ( v13 >= 8 )
        {
          if ( v16 == 30 )
          {
            PopDiagTraceAppPowerMessage((HANDLE *)Pool2);
          }
          else
          {
            PopDiagTraceAppPowerMessageEnd(Pool2);
          }
          goto LABEL_625;
        }
        goto LABEL_105;
      }
      if ( Pool2 || !v15 )
      {
        goto LABEL_283;
      }
      Length_4 = 4;
      Src = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
      if ( Src )
      {
        v141[0] = 1;
        *(_DWORD *)Src = PopConsoleDisplayState;
        goto LABEL_625;
      }
LABEL_224:
      IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_106;
    }
    PopSuspendResumePdc(1LL);
    PopHiberBootForceMonitorOff = 1;
    SettingNotificationName = PoPowerOffMonitor();
LABEL_427:
    IsAppContainerOrIdentifyLevelContext = SettingNotificationName;
    goto LABEL_106;
  }
  if ( !Pool2 )
  {
    goto LABEL_283;
  }
  if ( v15 )
  {
    goto LABEL_283;
  }
  if ( Length )
  {
    goto LABEL_283;
  }
  if ( v13 < 0x1C )
  {
    goto LABEL_283;
  }
  v151 = (unsigned int *)(Pool2 + 6);
  v66 = Pool2[6];
  if ( !v66 )
  {
    goto LABEL_283;
  }
  v147 = Pool2 + 5;
  if ( (unsigned int)Pool2[5] > 2 )
  {
    goto LABEL_283;
  }
  InputBuffer = v14;
  if ( *Pool2 != 1 )
  {
    IsAppContainerOrIdentifyLevelContext = STATUS_UNKNOWN_REVISION;
    goto LABEL_285;
  }
  v67 = v66 + 28;
  v68 = -1;
  if ( v67 >= 0x1C )
  {
    v68 = v67;
  }
  Length_4 = v68;
  IsAppContainerOrIdentifyLevelContext = v67 < 0x1C ? 0xC0000095 : 0;
  if ( v67 >= 0x1C )
  {
    if ( v13 < v68 )
    {
      goto LABEL_283;
    }
    v69 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    Pool2 = (int *)v146;
    v64 = PopSetPowerSettingValue((GUID *)((char *)v146 + 4), v69, *v147, *v151, (char *)v146 + 28);
    goto LABEL_623;
  }
LABEL_285:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v141[0] )
  {
    ExFreePoolWithTag(Src, ' meM');
  }
  if ( v144 )
  {
    PopReleasePolicyLock();
  }
  if ( Pool2 && Pool2 != InputBuffer && Pool2 != (int *)psz )
  {
    ExFreePoolWithTag(Pool2, ' meM');
  }
  return IsAppContainerOrIdentifyLevelContext;
}
