/*
 * XREFs of PopPowerInformationInternal
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline
 *     PoDirectedDripsClearDeviceFlags
 *     PoDirectedDripsSetDeviceFlags
 *     PoLatencySensitivityHint
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopBatteryUpdateTestExempt
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopBroadcastSessionInfo
 *     PopCheckTestsigningEnabled
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSleepReliabilityDiagConfigUpdate
 *     PopDirectedDripsUmPowerInformationInternal
 *     PopEsQueueStateEvaluation
 *     PopFanReadFanNoiseInfo
 *     PopFxClearDeviceConstraints
 *     PopFxPlatformRegisterInterface
 *     PopGetEnergyEstimationInfo
 *     PopHandleProvIdentifierRequest
 *     PopIsRunningAsLocalSystem
 *     PopManageTransitionRecordRequest
 *     PopNetUpdateStandbyRequest
 *     PopNotifyWin32kRequestStatus
 *     PopPlRegisterPowerPlane
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopQueryBootSessionStandbyActivationInfo
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopReadPagesFromHiberFile
 *     PopReadResumeContext
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopS0LowPowerIdleInfo
 *     PopScreenOff
 *     PopScreenOn
 *     PopSessionConnectionChangeV2
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetPowerSettingValueAcDc
 *     PopSetWatchdog
 *     PopShutdownListenerRemoveCallback
 *     PopSuspendResumeInvocation
 *     PopTransitionCheckpoint
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateExternalDisplayState
 *     PopUpdateSmartUserPresencePredictions
 *     PopUserPresenceHostStateChange
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PpmAcquireLock
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmInternalPlatformIdleVeto
 *     PpmInternalProcessorIdleVeto
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmCppcConfig
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfControlSupport
 *     PpmPerfGetVmPerfPriorityConfig
 *     PpmPerfGetVmPerfPrioritySupport
 *     PpmPerfQueryProcMeasurementValues
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PsGetSessionIdEx
 *     PspIsContextAdmin
 *     RtlCapabilityCheckForSingleSessionSku
 *     RtlCheckTokenMembership
 *     RtlIsMultiSessionSku
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSinglePrivilegeCheck
 *     SSHSupportIsPlatformAoAc
 *     SSHSupportQueryIsLibraryEnabled
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerInformationInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        unsigned int a6,
        PVOID *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  int v9; // ebx
  __m256i *v10; // rdi
  __int64 v11; // r14
  int v12; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int PagesFromHiberFile; // ebx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // r8
  const wchar_t *v20; // rcx
  unsigned __int64 v21; // rax
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  _BYTE *v26; // rbx
  char PowerButtonBugcheckEnabled; // al
  BOOLEAN *p_IsMember; // rdx
  const _WNF_STATE_NAME *v29; // rcx
  PVOID v30; // rax
  PVOID v31; // rdi
  ULONG v32; // edx
  void *v33; // rcx
  _QWORD *v34; // rax
  _DWORD *v35; // rsi
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  __int64 v40; // rsi
  unsigned int v41; // r14d
  PVOID v42; // rax
  _OWORD *v43; // rax
  __int128 v44; // xmm1
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // ebx
  __int32 v49; // ecx
  _OWORD *v50; // rax
  _QWORD *v51; // rbx
  char *v52; // rax
  int v53; // ecx
  bool v54; // zf
  int v55; // ebx
  int v56; // ebx
  int v57; // ebx
  _BYTE *v58; // rax
  _OWORD *v59; // rax
  char v60; // bl
  _DWORD *v61; // rcx
  int v62; // eax
  _BYTE *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  char v67; // al
  unsigned __int32 v68; // eax
  unsigned __int64 v69; // rcx
  int v70; // r14d
  int v71; // eax
  int v72; // ebx
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  __int64 v76; // rax
  int v77; // r8d
  _PROCESSOR_NUMBER *v78; // rcx
  int VmPerfPriorityConfig; // eax
  bool v80; // sf
  __int64 v81; // rax
  __int64 v82; // rcx
  ULONG_PTR v83; // rcx
  unsigned __int64 v84; // rbx
  _QWORD *v85; // rax
  int v86; // ebx
  int v87; // ebx
  int v88; // ebx
  int v89; // ebx
  PVOID v90; // rax
  __int64 v91; // rdx
  int v92; // r8d
  int FrequencyBandStats; // eax
  char v94; // bl
  __int64 v95; // rcx
  _QWORD *v96; // rax
  int v97; // r8d
  int VmCppcConfig; // eax
  PVOID v99; // rax
  __int64 v100; // rdx
  int v101; // r8d
  PVOID v102; // rbx
  ULONGLONG *v103; // rax
  _DWORD *Pool2; // rbx
  PBOOLEAN i; // rax
  __int64 v106; // rcx
  int v107; // eax
  int v108; // ebx
  int v109; // ebx
  int v110; // ebx
  int v111; // ebx
  __int8 v112; // al
  _KPROCESS *Process; // rcx
  unsigned int v114; // eax
  unsigned int v115; // eax
  unsigned int v116; // esi
  unsigned int v117; // edi
  _DWORD *v118; // rcx
  _DWORD *v119; // rax
  int v120; // ecx
  int v121; // ebx
  int v122; // ebx
  int v123; // ebx
  _DWORD *v124; // rax
  _DWORD *v125; // rax
  int v126; // ebx
  int v127; // ebx
  int v128; // ebx
  int v129; // ebx
  _QWORD *v130; // rax
  int v131; // r8d
  PVOID v132; // rax
  __int64 v133; // rdx
  int v134; // r8d
  PVOID v135; // rbx
  _DWORD *v136; // rax
  unsigned int SessionId; // eax
  __int64 v138; // rcx
  __int64 v139; // r8
  unsigned int v140; // ecx
  BOOLEAN IsMember; // [rsp+40h] [rbp-69h] BYREF
  BOOLEAN HasCapability; // [rsp+41h] [rbp-68h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+42h] [rbp-67h]
  int v144; // [rsp+44h] [rbp-65h] BYREF
  __int64 v145; // [rsp+48h] [rbp-61h] BYREF
  int v146; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v147; // [rsp+54h] [rbp-55h] BYREF
  size_t pcbLength; // [rsp+58h] [rbp-51h] BYREF
  void *v149; // [rsp+60h] [rbp-49h] BYREF
  PVOID v150; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v152; // [rsp+80h] [rbp-29h]
  _DWORD v153[8]; // [rsp+88h] [rbp-21h] BYREF

  v9 = a1;
  v10 = (__m256i *)a3;
  CapabilityName = 0LL;
  v11 = a4;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  LODWORD(v145) = a2;
  HasCapability = 0;
  IsMember = 0;
  LOBYTE(a1) = KeGetCurrentThread()->PreviousMode;
  pcbLength = 0LL;
  v146 = 0;
  v149 = 0LL;
  v150 = 0LL;
  v147 = 0;
  v152 = 0LL;
  PreviousMode = a1;
  if ( (_BYTE)a1 )
  {
    if ( (unsigned int)v9 <= 0x1C )
    {
      v12 = 347603205;
      if ( _bittest(&v12, v9) )
      {
        return (unsigned int)-1073741790;
      }
    }
    v13 = (unsigned int)(v9 - 40);
    if ( (unsigned int)v13 <= 0x38 )
    {
      v14 = 0x18082000A8E0003LL;
      if ( _bittest64(&v14, v13) )
      {
        return (unsigned int)-1073741790;
      }
    }
    if ( (unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline() && v9 == 98 )
    {
      return (unsigned int)-1073741790;
    }
    v16 = (unsigned int)(v9 - 29);
    if ( (unsigned int)v16 <= 0x23 )
    {
      a1 = 0x88B4C0001LL;
      if ( _bittest64(&a1, v16) )
      {
        if ( !PspIsContextAdmin() )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
    if ( (unsigned int)(v9 - 82) <= 1 && !PopCheckTestsigningEnabled() )
    {
      return (unsigned int)-1073741790;
    }
    if ( (v17 = (unsigned int)(v9 - 35), (unsigned int)v17 <= 0x37) && (a1 = 0xA0001000000003LL, _bittest64(&a1, v17))
      || v9 == 24 )
    {
      if ( !PopIsRunningAsLocalSystem() )
      {
        return (unsigned int)-1073741790;
      }
    }
    switch ( v9 )
    {
      case 80:
        if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
        {
          return (unsigned int)-1073741727;
        }
LABEL_452:
        if ( (_DWORD)v11 == 8 && v10 && !a6 && !a5 )
        {
          qword_140FD9210 = PopAdaptiveGetSystemInitiatedRebootTargetState();
          byte_140FD9208 = 1;
          return 0;
        }
        return (unsigned int)-1073741811;
      case 61:
        if ( PopCheckTestsigningEnabled() && PspIsContextAdmin() )
        {
LABEL_24:
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741811;
          }
          if ( a5 )
          {
            PopAcquireTransitionLock(8);
            PagesFromHiberFile = PopReadPagesFromHiberFile(v10->m256i_u32[2], 1u, a7);
            PopReleaseTransitionLock(8);
            v18 = 0;
            if ( PagesFromHiberFile < 0 )
            {
              *a7 = 0LL;
              return (unsigned int)PagesFromHiberFile;
            }
            *a8 = 4096;
            *a9 = 1;
            return v18;
          }
          return (unsigned int)-1073741789;
        }
        return (unsigned int)-1073741790;
      case 45:
        PagesFromHiberFile = 0;
        if ( !PopIsRunningAsLocalSystem() && (!PopCheckTestsigningEnabled() || !PspIsContextAdmin()) )
        {
          return (unsigned int)-1073741790;
        }
        goto LABEL_283;
      case 25:
        CapabilityName = 0LL;
        v19 = 0x7FFFLL;
        v20 = L"systemManagement";
        while ( *v20 )
        {
          ++v20;
          if ( !--v19 )
          {
            goto LABEL_39;
          }
        }
        CapabilityName.Buffer = L"systemManagement";
        CapabilityName.Length = 2 * (0x7FFF - v19);
        CapabilityName.MaximumLength = CapabilityName.Length + 2;
LABEL_39:
        PagesFromHiberFile = RtlCapabilityCheckForSingleSessionSku(0LL, &CapabilityName, &HasCapability);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !HasCapability )
        {
          return (unsigned int)-1073741790;
        }
        goto LABEL_139;
    }
    a2 = (unsigned int)v145;
    LOBYTE(a1) = PreviousMode;
  }
  else
  {
    v21 = (unsigned int)(v9 - 24);
    if ( (unsigned int)v21 <= 0x3B )
    {
      a3 = 0xD00811169F09201LL;
      if ( _bittest64(&a3, v21) )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( v9 == 7 || v9 == 5 )
    {
      return (unsigned int)-1073741637;
    }
  }
  if ( v9 > 54 )
  {
    if ( v9 <= 78 )
    {
      if ( v9 == 78 )
      {
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4); ; i = *(PBOOLEAN *)i )
        {
          if ( i == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
          {
            v107 = 0;
            goto LABEL_425;
          }
          v106 = *((_QWORD *)i + 53);
          if ( v106 )
          {
            break;
          }
        }
        v107 = guard_dispatch_icall_no_overrides(v106, (char *)&Mm64BitPhysicalAddress + 4);
LABEL_425:
        *Pool2 = v107;
        *a7 = Pool2;
        *a8 = 4;
        goto LABEL_71;
      }
      if ( v9 <= 67 )
      {
        if ( v9 == 67 )
        {
          *a8 = 0;
          *a7 = 0LL;
          v61 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
          if ( !v61 )
          {
            return (unsigned int)-1073741670;
          }
          v62 = PopDisableInboxPepGeneratedConstraintsOverride;
          goto LABEL_217;
        }
        if ( v9 > 61 )
        {
          if ( v9 == 62 )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v63 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
            if ( !v63 )
            {
              return (unsigned int)-1073741670;
            }
            v67 = PopDirtyTransitionDiagInfo;
            goto LABEL_229;
          }
          if ( v9 == 63 )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v84 = (unsigned __int64)&SshpRoutineBlock & -(__int64)SSHSupportQueryIsLibraryEnabled();
            if ( !v84 )
            {
              return (unsigned int)-1073741637;
            }
            v85 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            if ( !v85 )
            {
              return (unsigned int)-1073741670;
            }
            *v85 = v84;
            *a7 = v85;
            goto LABEL_169;
          }
          if ( v9 != 64 )
          {
            if ( v9 == 65 )
            {
              if ( (_DWORD)v11 == 16 )
              {
                v83 = v10->m256i_u64[1];
                if ( v83 )
                {
                  PagesFromHiberFile = PopFxClearDeviceConstraints(v83);
                  v18 = 0;
                  if ( PagesFromHiberFile < 0 )
                  {
                    return (unsigned int)PagesFromHiberFile;
                  }
                  return v18;
                }
              }
              return (unsigned int)-1073741811;
            }
            return (unsigned int)-1073741637;
          }
        }
        else
        {
          if ( v9 == 61 )
          {
            goto LABEL_24;
          }
          if ( v9 != 56 )
          {
            switch ( v9 )
            {
              case '9':
                if ( a5 )
                {
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)PopPlRegisterPowerPlane((__int64)v10, v11, a3);
              case ':':
                if ( (unsigned int)v11 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)PoDirectedDripsSetDeviceFlags(v10->m256i_i64[1], v10->m256i_i32[4]);
              case ';':
                if ( (unsigned int)v11 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)PoDirectedDripsClearDeviceFlags(v10->m256i_i64[1], v10->m256i_i32[4]);
            }
            if ( v9 != 60 )
            {
              return (unsigned int)-1073741811;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            PopAcquireTransitionLock(8);
            PagesFromHiberFile = PopReadResumeContext(&v146, &v149);
            PopReleaseTransitionLock(8);
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            *a7 = v149;
            *a8 = v146;
LABEL_125:
            *a9 = 1;
            return 0;
          }
        }
        goto LABEL_315;
      }
      if ( v9 <= 73 )
      {
        if ( v9 == 73 )
        {
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          PopUserPresenceHostStateChange(v10->m256i_i32[2]);
          return 0;
        }
        v86 = v9 - 68;
        if ( !v86 )
        {
          return PopIdleScanInterval == 0 ? 0xC00000BB : 0;
        }
        v87 = v86 - 1;
        if ( v87 )
        {
          v88 = v87 - 1;
          if ( !v88 )
          {
            if ( (unsigned int)v11 < 0xC )
            {
              return (unsigned int)-1073741789;
            }
            if ( v10->m256i_i32[1] > 2u )
            {
              return (unsigned int)-1073741637;
            }
            if ( v10->m256i_i32[1] == 2 && (unsigned int)v11 < 0x20 )
            {
              return (unsigned int)-1073741789;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v96 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            v35 = v96;
            if ( !v96 )
            {
              return (unsigned int)-1073741670;
            }
            if ( v10->m256i_i32[1] == 2 )
            {
              VmCppcConfig = PpmPerfGetVmCppcConfig(
                               v10->m256i_u32[3],
                               v10->m256i_u32[2],
                               v10->m256i_u32[4],
                               v10->m256i_i32[5],
                               v10->m256i_i32[6],
                               v10->m256i_i8[28],
                               v96);
            }
            else
            {
              VmCppcConfig = PpmPerfGetVmPerfConfig(v10->m256i_i32[2], v96, v97);
            }
            PagesFromHiberFile = VmCppcConfig;
            v80 = VmCppcConfig < 0;
LABEL_305:
            if ( !v80 )
            {
              *a7 = v35;
LABEL_87:
              *a8 = 8;
              goto LABEL_88;
            }
            goto LABEL_93;
          }
          v89 = v88 - 1;
          if ( !v89 )
          {
            if ( (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            v94 = v10->m256i_i8[8];
            PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepReliabilityDiagLock);
            if ( PopSleepReliabilityDetailedDiagEnabled != v94 )
            {
              LOBYTE(v95) = v94;
              PopSleepReliabilityDetailedDiagEnabled = v94;
              PopDiagTraceSleepReliabilityDiagConfigUpdate(v95);
            }
            PopReleaseRwLock(&PopSleepReliabilityDiagLock);
            return 0;
          }
          if ( v89 != 1 || !a5 )
          {
            return (unsigned int)-1073741811;
          }
          v41 = 2304;
          v90 = ExAllocatePool2(POOL_FLAG_PAGED, 0x900uLL, ' meM');
          v31 = v90;
          if ( !v90 )
          {
            return (unsigned int)-1073741670;
          }
          FrequencyBandStats = PpmPerfGetFrequencyBandStats((__int64)v90, v91, v92);
          goto LABEL_380;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v99 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
        v102 = v99;
        if ( !v99 )
        {
          return (unsigned int)-1073741670;
        }
        PpmPerfGetVmPerfControlSupport((__int64)v99, v100, v101);
        *a7 = v102;
        *a8 = a6 < 0x14 ? 1 : 20;
LABEL_71:
        *a9 = 1;
        return 0;
      }
      if ( v9 == 74 || v9 == 75 )
      {
        if ( (_DWORD)v11 != 12 )
        {
          return (unsigned int)-1073741789;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        if ( v9 == 74 )
        {
          v41 = 296;
        }
        else
        {
          v41 = 592;
        }
        v103 = (ULONGLONG *)ExAllocatePool2(POOL_FLAG_PAGED, v41, ' meM');
        v35 = v103;
        if ( !v103 )
        {
          return (unsigned int)-1073741670;
        }
        PagesFromHiberFile = PpmIdleGetPackageIdleIntervalStats(v9, v10->m256i_u16[4], v103);
        if ( PagesFromHiberFile < 0 )
        {
LABEL_93:
          v32 = 544040269;
LABEL_94:
          v33 = v35;
          goto LABEL_85;
        }
        *a7 = v35;
LABEL_116:
        *a8 = v41;
        goto LABEL_88;
      }
      if ( (unsigned int)(v9 - 76) > 1 )
      {
        return (unsigned int)-1073741811;
      }
      if ( (_DWORD)v11 != 12 )
      {
        return (unsigned int)-1073741789;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      PagesFromHiberFile = PpmIdleGetConcurrencyStats(v9, v10->m256i_u16[4], &v150, &v147);
      if ( PagesFromHiberFile < 0 )
      {
        return (unsigned int)PagesFromHiberFile;
      }
      *a7 = v150;
      *a8 = v147;
LABEL_88:
      *a9 = 1;
      return (unsigned int)PagesFromHiberFile;
    }
    if ( v9 > 89 )
    {
      if ( v9 > 95 )
      {
        if ( v9 != 96 )
        {
          if ( v9 == 97 )
          {
            if ( (_DWORD)v11 != 12 || !a5 || a6 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            *a5 = 0;
            if ( (unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline()
              && v10->m256i_i32[2] == 59996711 )
            {
              *a5 = 1;
            }
            return 0;
          }
          if ( v9 != 98 )
          {
            if ( v9 != 99
              || !(unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline()
              || !v10
              || a5 )
            {
              return (unsigned int)-1073741811;
            }
            if ( (unsigned int)v11 >= 0xC )
            {
              return (unsigned int)PopBatteryUpdateTestExempt(v10->m256i_u8[8]);
            }
            return (unsigned int)-1073741789;
          }
          if ( !(unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline() )
          {
            return (unsigned int)-1073741811;
          }
          IsMember = 0;
          PagesFromHiberFile = SeIsAppContainerOrIdentifyLevelContext(0LL, &IsMember);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          if ( IsMember )
          {
            return (unsigned int)-1073741790;
          }
          if ( (_DWORD)v145 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (_DWORD)v11 == 48 && a5 && a6 == 16 )
          {
            SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            PopSessionConnectionChangeV2(
              SessionId,
              (__int64)&v10->m256i_i64[1],
              (__int64)&v10->m256i_i64[2],
              (__int64)a5);
            v138 = (unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            if ( qword_140E67928 )
            {
              LOBYTE(v139) = v10->m256i_i8[8];
              guard_dispatch_icall_no_overrides(v138, 0LL, v139, v10->m256i_u32[3]);
            }
            return 0;
          }
          else
          {
            return (unsigned int)-1073741306;
          }
        }
      }
      else if ( v9 != 95 )
      {
        v126 = v9 - 90;
        if ( !v126 )
        {
          if ( v10 && (unsigned int)v11 >= 0x14 && (!a5 || !a6) )
          {
            return (unsigned int)PopSuspendResumeInvocation((__int64)v10);
          }
          return (unsigned int)-1073741811;
        }
        v127 = v126 - 1;
        if ( !v127 )
        {
          if ( !a5 || a6 < 0x24 )
          {
            return (unsigned int)-1073741789;
          }
          v136 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, ' meM');
          v31 = v136;
          if ( !v136 )
          {
            return (unsigned int)-1073741670;
          }
          PagesFromHiberFile = PopGetEnergyEstimationInfo(v136);
          if ( PagesFromHiberFile >= 0 )
          {
            *a7 = v31;
            PagesFromHiberFile = 0;
            *a8 = 36;
            *a9 = 1;
            return (unsigned int)PagesFromHiberFile;
          }
          goto LABEL_84;
        }
        v128 = v127 - 1;
        if ( !v128 )
        {
          return (unsigned int)PopHandleProvIdentifierRequest(
                                 (__int64)v10,
                                 v11,
                                 (__int64)a5,
                                 a6,
                                 (unsigned __int16 **)a7,
                                 a8);
        }
        v129 = v128 - 1;
        if ( v129 )
        {
          if ( v129 != 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( !a5 )
          {
            return (unsigned int)-1073741811;
          }
          v130 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
          v35 = v130;
          if ( !v130 )
          {
            return (unsigned int)-1073741670;
          }
          VmPerfPriorityConfig = PpmPerfGetVmPerfPriorityConfig(v10->m256i_u32[2], v130, v131);
LABEL_304:
          PagesFromHiberFile = VmPerfPriorityConfig;
          v80 = VmPerfPriorityConfig < 0;
          goto LABEL_305;
        }
        if ( (_DWORD)a2 )
        {
          return (unsigned int)-1073741637;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v132 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        v135 = v132;
        if ( !v132 )
        {
          return (unsigned int)-1073741670;
        }
        PpmPerfGetVmPerfPrioritySupport((__int64)v132, v133, v134);
        *a7 = v135;
        *a8 = 8;
        goto LABEL_71;
      }
      if ( (_DWORD)v11 == 12 && !a5 && !v10->m256i_i32[1] )
      {
        v140 = v10->m256i_u32[2];
        if ( v140 < 0x20 )
        {
          return (unsigned int)PopNotifyWin32kRequestStatus(v140, v9 == 95);
        }
      }
      return (unsigned int)-1073741811;
    }
    if ( v9 == 89 )
    {
      if ( !a5 || a6 != 20 )
      {
        return (unsigned int)-1073741789;
      }
      PopAcquirePolicyLock();
      PagesFromHiberFile = 0;
      if ( byte_140F0D153 )
      {
        v125 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
        if ( v125 )
        {
          *(_OWORD *)v125 = PopAcpiTimeAndAlarmCapabilities;
          v125[4] = dword_140F09590;
          *a7 = v125;
          *a8 = 20;
          *a9 = 1;
        }
        else
        {
          PagesFromHiberFile = -1073741670;
        }
      }
      else
      {
        PagesFromHiberFile = -1073741637;
      }
      goto LABEL_110;
    }
    if ( v9 > 84 )
    {
      v121 = v9 - 85;
      if ( v121 )
      {
        v122 = v121 - 1;
        if ( v122 )
        {
          v123 = v122 - 1;
          if ( v123 )
          {
            if ( v123 == 1 )
            {
              return (unsigned int)PopManageTransitionRecordRequest(a1, (__int64)v10, v11);
            }
          }
          else if ( v10 && (_DWORD)v11 == 24 && !a5 )
          {
            return (unsigned int)PopShutdownListenerRemoveCallback(v10);
          }
          return (unsigned int)-1073741811;
        }
        if ( (unsigned int)v11 < 8 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v124 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        if ( v124 )
        {
          *v124 = ExBootAppErrorDiagCode;
          v124[1] = ExBootAppFailureStatus;
          *a7 = v124;
          *a8 = 8;
          goto LABEL_192;
        }
        return (unsigned int)-1073741670;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v41 = 88;
      v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, ' meM');
      if ( !v31 )
      {
        return (unsigned int)-1073741670;
      }
      v120 = 85;
    }
    else
    {
      if ( v9 != 84 )
      {
        v108 = v9 - 79;
        if ( v108 )
        {
          v109 = v108 - 1;
          if ( !v109 )
          {
            goto LABEL_452;
          }
          v110 = v109 - 1;
          if ( v110 )
          {
            v111 = v110 - 1;
            if ( v111 )
            {
              if ( v111 != 1 || (_DWORD)v11 != 16 || !v10 || a6 || a5 )
              {
                return (unsigned int)-1073741811;
              }
              return (unsigned int)PopAdaptiveSetSystemInitiatedRebootTargetStateOverride((__int64)v10);
            }
            if ( (_DWORD)v11 != 12 || !v10 || a6 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            v145 = 0LL;
            LODWORD(v145) = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            v112 = v10->m256i_i8[8];
            BYTE4(v145) = 1;
            Process = KeGetCurrentThread()->ApcState.Process;
            BYTE5(v145) = v112;
            v114 = PsGetSessionIdEx((__int64)Process);
            PopSessionWinlogonNotification(v114, (__int64)&v145);
          }
          else
          {
            if ( (_DWORD)v11 != 40 || !v10 || a6 != 16 || !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v115 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            PopAdaptiveGetSessionState(v115, (__int64)&v10->m256i_i64[1], (__int64)a5);
          }
          return 0;
        }
        if ( !v10 || (_DWORD)v11 != 12 )
        {
          return (unsigned int)-1073741811;
        }
        v116 = v10->m256i_u32[2];
        v144 = 0;
        PagesFromHiberFile = PpmPerfQueryProcMeasurementValues(v116, (__int64)&v144, 0LL, 0LL);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        v117 = 24 * v144 + 8;
        if ( a6 != 4 )
        {
          if ( a6 < v117 )
          {
            return (unsigned int)-1073741789;
          }
          v119 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v117, ' meM');
          if ( v119 )
          {
            *a8 = v117;
            *a9 = 1;
            *a7 = v119;
            *v119 = v144;
            return (unsigned int)PpmPerfQueryProcMeasurementValues(
                                   v116,
                                   (__int64)&v144,
                                   (__int64)(v119 + 2),
                                   (unsigned int)(24 * v144));
          }
          return (unsigned int)-1073741670;
        }
        v118 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
        if ( !v118 )
        {
          return (unsigned int)-1073741670;
        }
        *v118 = v144;
        *a7 = v118;
        *a8 = 4;
        goto LABEL_88;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v41 = 160;
      v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, ' meM');
      if ( !v31 )
      {
        return (unsigned int)-1073741670;
      }
      v120 = 84;
    }
    FrequencyBandStats = PopFanReadFanNoiseInfo(v120, (__int64)v31, v41);
LABEL_380:
    PagesFromHiberFile = FrequencyBandStats;
    if ( FrequencyBandStats >= 0 )
    {
LABEL_115:
      *a7 = v31;
      goto LABEL_116;
    }
LABEL_84:
    v32 = 544040269;
    v33 = v31;
LABEL_85:
    ExFreePoolWithTag(v33, v32);
    return (unsigned int)PagesFromHiberFile;
  }
  if ( v9 == 54 )
  {
LABEL_315:
    PagesFromHiberFile = PopDirectedDripsUmPowerInformationInternal(v9, v11, (__int64)v10, a8, a7);
    if ( PagesFromHiberFile < 0 || !*a7 )
    {
      return (unsigned int)PagesFromHiberFile;
    }
    goto LABEL_88;
  }
  if ( v9 > 31 )
  {
    if ( v9 <= 42 )
    {
      if ( v9 == 42 )
      {
        if ( (unsigned int)v11 < 8 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v43 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
        if ( !v43 )
        {
          return (unsigned int)-1073741670;
        }
        *v43 = PopBsdPowerTransitionExtensionAtBoot;
        v44 = xmmword_140E67780;
LABEL_124:
        v43[1] = v44;
        *a7 = v43;
        *a8 = 32;
        goto LABEL_125;
      }
      if ( v9 <= 37 )
      {
        if ( v9 != 37 )
        {
          a1 = (unsigned int)(v9 - 32);
          if ( v9 != 32 )
          {
            if ( v9 == 33 )
            {
              return (unsigned int)-1073741637;
            }
            a1 = (unsigned int)(v9 - 34);
            if ( v9 != 34 )
            {
              a1 = (unsigned int)(v9 - 35);
              if ( v9 != 35 )
              {
                if ( (unsigned int)v11 < 0xC )
                {
                  return (unsigned int)-1073741789;
                }
                if ( a5 )
                {
                  return (unsigned int)-1073741811;
                }
                v60 = v10->m256i_i8[8];
                PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
                PopEsEnabledOnHost = v60;
                PopReleaseRwLock(&PopEsLock);
                PopEsQueueStateEvaluation(0);
                return 0;
              }
            }
          }
          goto LABEL_237;
        }
        if ( (unsigned int)v11 < 8 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v61 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
        if ( !v61 )
        {
          return (unsigned int)-1073741670;
        }
        v62 = dword_140F0C344;
LABEL_217:
        *v61 = v62;
        *a7 = v61;
        *a8 = 4;
        goto LABEL_192;
      }
      a1 = (unsigned int)(v9 - 38);
      switch ( v9 )
      {
        case '&':
          goto LABEL_237;
        case '\'':
          if ( (_DWORD)v11 != 12 )
          {
            return (unsigned int)-1073741811;
          }
          p_IsMember = &IsMember;
          IsMember = v10->m256i_u8[8];
          v29 = (const _WNF_STATE_NAME *)&WNF_PO_WAKE_ON_VOICE_STATE;
          return (unsigned int)ZwUpdateWnfStateData(v29, p_IsMember, 1u, 0LL, 0LL, 0, 0);
        case '(':
          if ( (_DWORD)v11 != 16 || v10->m256i_i32[2] )
          {
            return (unsigned int)-1073741811;
          }
          if ( v10->m256i_i8[12] )
          {
            PopDeepSleepSetDisengageReason(7);
          }
          else
          {
            PopDeepSleepClearDisengageReason(7);
          }
          return 0;
      }
      if ( (_DWORD)v11 != 16 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v63 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
      if ( v63 )
      {
        v64 = v10->m256i_i64[1];
        if ( !v64
          || (v65 = *(_QWORD *)(*(_QWORD *)(v64 + 312) + 40LL)) == 0
          || (v66 = *(_QWORD *)(v65 + 80)) == 0
          || (v54 = *(_QWORD *)(v66 + 64) == 0LL, v67 = 1, v54) )
        {
          v67 = 0;
        }
LABEL_229:
        *v63 = v67;
        *a7 = v63;
        *a8 = 1;
        goto LABEL_192;
      }
      return (unsigned int)-1073741670;
    }
    if ( v9 <= 48 )
    {
      if ( v9 == 48 )
      {
        if ( (unsigned int)v11 < 0x10 )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        if ( !v10->m256i_i32[1] )
        {
          return (unsigned int)PpmInternalPlatformIdleVeto(v10->m256i_u32[2], v10->m256i_i8[12]);
        }
        return (unsigned int)-1073741735;
      }
      v72 = v9 - 43;
      if ( v72 )
      {
        v73 = v72 - 1;
        if ( v73 )
        {
          v74 = v73 - 1;
          if ( !v74 )
          {
            PagesFromHiberFile = 0;
LABEL_283:
            if ( (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            if ( v10->m256i_i8[8] )
            {
              PoUserShutdownInitiated();
            }
            else
            {
              PoUserShutdownCancelled();
            }
            return (unsigned int)PagesFromHiberFile;
          }
          v75 = v74 - 1;
          if ( !v75 )
          {
            if ( (_DWORD)v11 != 32 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            PopPowerRequestNotifyUserSessionAttributed(
              v10->m256i_i32[6],
              (PVOID)v10->m256i_i64[1],
              (void *)v10->m256i_i64[2]);
            return 0;
          }
          if ( v75 != 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)v11 < 0x14 )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          if ( !v10->m256i_i32[1] )
          {
            return (unsigned int)PpmInternalProcessorIdleVeto(v10->m256i_u32[2], v10->m256i_u32[3], v10->m256i_i8[16]);
          }
          return (unsigned int)-1073741735;
        }
        if ( (unsigned int)v11 < 0x90 )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        PagesFromHiberFile = RtlCheckTokenMembership(0LL, PopTimeBrokerServiceSid, &IsMember);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !IsMember )
        {
          return (unsigned int)-1073741790;
        }
        if ( !SSHSupportIsPlatformAoAc() )
        {
          return (unsigned int)-1073741637;
        }
        PagesFromHiberFile = RtlStringCbLengthW(&v10->m256i_u16[4], 0x80uLL, &pcbLength);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        v76 = v10[4].m256i_i64[1];
        if ( pcbLength )
        {
          if ( !v76 )
          {
            return (unsigned int)-1073741811;
          }
        }
        else if ( v76 )
        {
          return (unsigned int)-1073741811;
        }
        PopAcquirePolicyLock();
        PopTimeBrokerExpirationReason = 0;
        PagesFromHiberFile = RtlStringCbCopyW(&PopTimeBrokerExpirationReason, 0x80uLL, &v10->m256i_u16[4]);
        PopTimeBrokerExpirationDueTime = v10[4].m256i_i64[1];
LABEL_110:
        PopReleasePolicyLock();
        return (unsigned int)PagesFromHiberFile;
      }
      if ( (((_DWORD)v11 - 8) & 0xFFFFFFFB) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v35 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
      if ( !v35 )
      {
        return (unsigned int)-1073741670;
      }
      v78 = (_PROCESSOR_NUMBER *)&v10->m256i_u64[1];
      if ( (_DWORD)v11 != 12 )
      {
        v78 = 0LL;
      }
      VmPerfPriorityConfig = PpmPerfGetBrandedFrequency(v78, v35, v77);
      goto LABEL_304;
    }
    switch ( v9 )
    {
      case '1':
        if ( !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v26 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
        if ( !v26 )
        {
          return (unsigned int)-1073741670;
        }
        PowerButtonBugcheckEnabled = PopQueryPowerButtonBugcheckEnabled();
LABEL_70:
        *v26 = PowerButtonBugcheckEnabled;
        *a7 = v26;
        *a8 = 1;
        goto LABEL_71;
      case '2':
        if ( !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v63 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
        if ( !v63 )
        {
          return (unsigned int)-1073741670;
        }
        v67 = PopAutoChkCausedReboot;
        goto LABEL_229;
      case '3':
        if ( (_DWORD)a2 )
        {
          if ( (_DWORD)a2 != 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)v11 < 0x18 )
          {
            return (unsigned int)-1073741789;
          }
          v81 = v10->m256i_i64[2];
          v82 = v10->m256i_i64[1];
        }
        else
        {
          if ( (unsigned int)v11 < 0x10 )
          {
            return (unsigned int)-1073741789;
          }
          v81 = v10->m256i_i64[1];
          v82 = v81;
        }
        PopWakeAlarmTimeOverrideAc = v82;
        PopWakeAlarmTimeOverrideDc = v81;
        return 0;
    }
    if ( v9 != 53 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_315;
  }
  if ( v9 == 31 )
  {
LABEL_237:
    if ( (_DWORD)v11 != 24 )
    {
      return (unsigned int)-1073741811;
    }
    if ( a5 )
    {
      v68 = v10->m256i_u32[2];
      if ( !v68 )
      {
        return (unsigned int)-1073741811;
      }
      v69 = 4LL * v68;
      if ( v69 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073741675;
      }
      v70 = 4 * v68;
      v35 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v69, ' meM');
      if ( !v35 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      v35 = v152;
      v70 = 0;
    }
    switch ( v9 )
    {
      case 31:
        if ( !v10->m256i_i32[2] )
        {
LABEL_247:
          PagesFromHiberFile = -1073741811;
LABEL_261:
          if ( !v35 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          v32 = 0;
          goto LABEL_94;
        }
        v71 = PopBootStatGet((__int64)v10, (__int64)v35);
        break;
      case 32:
        if ( !v10->m256i_i32[2] )
        {
          goto LABEL_247;
        }
        v71 = PopBootStatSet((__int64)v10, (__int64)v35);
        break;
      case 34:
        if ( !v10->m256i_i32[2] )
        {
          goto LABEL_247;
        }
        v71 = PopBootStatCheckIntegrity((__int64)v10);
        break;
      case 35:
        v71 = PopBootStatRestoreDefaults(a1);
        break;
      default:
        v71 = PopBootStatUnlock();
        break;
    }
    PagesFromHiberFile = v71;
    if ( v71 < 0 )
    {
      goto LABEL_261;
    }
    if ( v35 )
    {
      *a7 = v35;
      *a8 = v70;
      *a9 = 1;
    }
    return 0;
  }
  if ( v9 <= 20 )
  {
    if ( v9 == 20 )
    {
      if ( (_DWORD)v11 != 20 || a5 )
      {
        return (unsigned int)-1073741811;
      }
      TtmNotifySessionTerminalInput(v10->m256i_i32[2], v10->m256i_i32[3], v10->m256i_i8[16]);
      return 0;
    }
    if ( v9 <= 5 )
    {
      if ( v9 == 5 )
      {
        if ( (unsigned int)v11 < 0xC )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        PoLatencySensitivityHint(v10->m256i_i32[2]);
        return 0;
      }
      if ( v9 )
      {
        v23 = v9 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              if ( v25 != 1 )
              {
                return (unsigned int)-1073741811;
              }
              if ( (unsigned int)v11 < 8 || !a5 )
              {
                return (unsigned int)-1073741789;
              }
              v26 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
              if ( !v26 )
              {
                return (unsigned int)-1073741670;
              }
              if ( !SSHSupportIsPlatformAoAc()
                || (v54 = RtlIsMultiSessionSku() == 0, PowerButtonBugcheckEnabled = 1, v54) )
              {
                PowerButtonBugcheckEnabled = 0;
              }
              goto LABEL_70;
            }
            if ( (unsigned int)v11 < 0x10 )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 || (PopSimulate & 1) == 0 )
            {
              return (unsigned int)-1073741811;
            }
            PopUpdateSmartUserPresencePredictions(v10->m256i_u64[1], 0);
            return 0;
          }
          PopVideoInitialized = 1;
          p_IsMember = (BOOLEAN *)&PopVideoInitialized;
          v29 = &WNF_PO_VIDEO_INITIALIALIZED;
          return (unsigned int)ZwUpdateWnfStateData(v29, p_IsMember, 1u, 0LL, 0LL, 0, 0);
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v30 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        v31 = v30;
        if ( !v30 )
        {
          return (unsigned int)-1073741670;
        }
        PagesFromHiberFile = PopS0LowPowerIdleInfo((__int64)v30);
        if ( PagesFromHiberFile < 0 )
        {
          goto LABEL_84;
        }
        *a7 = v31;
        goto LABEL_87;
      }
      if ( (unsigned int)v11 < 0x20 || !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, ' meM');
      v35 = v34;
      if ( !v34 )
      {
        return (unsigned int)-1073741670;
      }
      PagesFromHiberFile = PopFxPlatformRegisterInterface((__int64)v10, v34);
      if ( PagesFromHiberFile >= 0 )
      {
        *a7 = v35;
        *a8 = 16;
        goto LABEL_88;
      }
      goto LABEL_93;
    }
    v36 = v9 - 6;
    if ( !v36 )
    {
      if ( (unsigned int)v11 < 0xC )
      {
        return (unsigned int)-1073741789;
      }
      if ( a5 )
      {
        return (unsigned int)-1073741811;
      }
      return (unsigned int)PopNetUpdateStandbyRequest(v10->m256i_i8[8]);
    }
    v37 = v36 - 1;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 10;
        if ( v39 )
        {
          if ( v39 != 1 || (_DWORD)v11 != 20 || a5 )
          {
            return (unsigned int)-1073741811;
          }
          TtmNotifySessionPowerStateChange(v10->m256i_i32[2], v10->m256i_i8[12]);
          v40 = v10->m256i_u8[12];
          PopAcquirePolicyLock();
          if ( v10->m256i_i8[13] )
          {
            PopSetDisplayStatus((_BYTE)v40 != 0);
            PopUpdateConsoleDisplayState((_BYTE)v40 != 0);
            if ( (_BYTE)v40 )
            {
              PopPowerAggregatorNotifyDisplayPoweredOn();
            }
          }
          PopDiagTraceSessionDisplayStateChange(
            v10->m256i_i8[12] == 0,
            v10->m256i_i32[2],
            v10->m256i_u8[13],
            v10->m256i_i32[4]);
          PagesFromHiberFile = 0;
          goto LABEL_110;
        }
        if ( SSHSupportIsPlatformAoAc() )
        {
          if ( !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v41 = 1024;
          v42 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, ' meM');
          v31 = v42;
          if ( !v42 )
          {
            return (unsigned int)-1073741670;
          }
          PagesFromHiberFile = PopQueryBootSessionStandbyActivationInfo((__int64)v42);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          goto LABEL_115;
        }
        return (unsigned int)-1073741637;
      }
      if ( (unsigned int)v11 < 8 )
      {
        return (unsigned int)-1073741789;
      }
      if ( a5 )
      {
        return (unsigned int)-1073741811;
      }
      return (unsigned int)PopUpdateBackgroundCoolingStatus(v10->m256i_i8[8]);
    }
    if ( (unsigned int)v11 < 8 || !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v43 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
    if ( !v43 )
    {
      return (unsigned int)-1073741670;
    }
    *v43 = PopBsdPowerTransitionAtBoot;
    v44 = xmmword_140E67760;
    goto LABEL_124;
  }
  if ( v9 > 26 )
  {
    v55 = v9 - 27;
    if ( !v55 )
    {
      if ( (unsigned int)v11 < 0x10 )
      {
        return (unsigned int)-1073741789;
      }
      if ( a5 )
      {
        return (unsigned int)-1073741811;
      }
      PopTransitionCheckpoint(v10->m256i_i32[2], v10->m256i_i32[3]);
      return 0;
    }
    v56 = v55 - 1;
    if ( !v56 )
    {
      if ( (_DWORD)v11 != 12 )
      {
        return (unsigned int)-1073741811;
      }
      LODWORD(v145) = v10->m256i_i32[2];
      PopSetPowerSettingValueAcDc(&GUID_ADAPTIVE_INPUT_CONTROLLER_STATE, 4u, &v145);
      return 0;
    }
    v57 = v56 - 1;
    if ( !v57 )
    {
      if ( (unsigned int)v11 < 8 || !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v59 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' meM');
      if ( !v59 )
      {
        return (unsigned int)-1073741670;
      }
      *v59 = PopFirmwareResetReason;
      v59[1] = xmmword_140E67628;
      v59[2] = xmmword_140E67638;
      *a7 = v59;
      *a8 = 48;
      goto LABEL_125;
    }
    if ( v57 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned int)v11 < 8 || !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v58 = ExAllocatePool2(POOL_FLAG_PAGED, 3uLL, ' meM');
    if ( !v58 )
    {
      return (unsigned int)-1073741670;
    }
    *v58 = PpmPerfQosSupportedAndConfigured;
    v58[1] = PpmPerfSchedulerDirectedPerfStatesSupported;
    v58[2] = PpmPerfQosGroupPolicyDisable != 0;
    *a7 = v58;
    *a8 = 3;
LABEL_192:
    *a9 = 1;
    return 0;
  }
  if ( v9 != 26 )
  {
    v45 = v9 - 21;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          if ( (_DWORD)v11 != 12 )
          {
            return (unsigned int)-1073741811;
          }
          PopUpdateExternalDisplayState(v10->m256i_i8[8]);
          return 0;
        }
        v48 = v47 - 1;
        if ( v48 )
        {
          if ( v48 != 1 )
          {
            return (unsigned int)-1073741811;
          }
LABEL_139:
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          if ( v10->m256i_i8[8] )
          {
            PopScreenOn();
          }
          else
          {
            PopScreenOff(30);
          }
          return 0;
        }
        if ( (unsigned int)v11 < 0x28 )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        v49 = v10->m256i_i32[3];
        if ( PopVideoHighPrecisionBrightnessEnabled )
        {
          if ( v49 == -1 )
          {
            return (unsigned int)-1073741637;
          }
        }
        else if ( v49 != -1 )
        {
          PopVideoHighPrecisionBrightnessEnabled = 1;
          ZwUpdateWnfStateData(
            &WNF_PO_BASIC_BRIGHTNESS_ENGINE_DISABLED,
            &PopVideoHighPrecisionBrightnessEnabled,
            1u,
            0LL,
            0LL,
            0,
            0);
          PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BASIC_BRIGHTNESS_ENGINE_OFF);
        }
        v153[0] = v10->m256i_i32[2];
        v153[1] = v10->m256i_i32[3];
        v153[2] = v10->m256i_i32[4];
        v153[3] = v10->m256i_i32[5];
        v153[4] = v10->m256i_i32[6];
        v153[5] = v10->m256i_i32[7];
        v153[6] = v10[1].m256i_i32[0];
        v153[7] = v10[1].m256i_i32[1];
        PopBroadcastSessionInfo(4, 32, (__int64)v153);
        return 0;
      }
      if ( (unsigned int)v11 < 8 || !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v50 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, ' meM');
      if ( !v50 )
      {
        return (unsigned int)-1073741670;
      }
      *v50 = PopBsdPhysicalPowerButtonInfoAtBoot;
      v50[1] = xmmword_140E677A0;
      v50[2] = xmmword_140E677B0;
      v50[3] = xmmword_140E677C0;
      *a7 = v50;
      *a8 = 64;
      goto LABEL_125;
    }
    if ( (unsigned int)v11 < 0x60 || !v10->m256i_i64[1] && !a5 )
    {
      return (unsigned int)-1073741789;
    }
    if ( v10->m256i_i32[6] == 412 )
    {
      if ( v10[2].m256i_i8[24] || !v10->m256i_i32[4] )
      {
        PopBsdPowerWatchdogArmed = 0;
      }
      else
      {
        PopBsdLastPowerWatchdogStage = v10[1].m256i_i32[0];
        PopBsdPowerWatchdogArmed = 1;
      }
    }
    v51 = 0LL;
    if ( a5 )
    {
      v51 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
      if ( !v51 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v52 = PopSetWatchdog((char *)v10->m256i_i64[1], &v10->m256i_u32[4], v10[2].m256i_i8[24]);
    if ( !a5 )
    {
      return 0;
    }
    *v51 = v52;
    *a7 = v51;
LABEL_169:
    *a8 = 8;
    goto LABEL_125;
  }
  if ( (unsigned int)v11 < 0xC )
  {
    return (unsigned int)-1073741789;
  }
  if ( a5 )
  {
    return (unsigned int)-1073741811;
  }
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  v53 = PpmPerfQosDisableRefcount;
  if ( v10->m256i_i8[8] )
  {
    if ( PpmPerfQosDisableRefcount == -1 )
    {
      PagesFromHiberFile = -1073741675;
    }
    else
    {
      v53 = PpmPerfQosDisableRefcount + 1;
      PagesFromHiberFile = 0;
      ++PpmPerfQosDisableRefcount;
    }
    v54 = v53 == 1;
  }
  else
  {
    if ( PpmPerfQosDisableRefcount )
    {
      PagesFromHiberFile = 0;
      v53 = --PpmPerfQosDisableRefcount;
    }
    else
    {
      PagesFromHiberFile = -1073741637;
    }
    v54 = v53 == 0;
  }
  if ( v54 )
  {
    PpmPerfUpdateDomainPolicy(0);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  return (unsigned int)PagesFromHiberFile;
}
