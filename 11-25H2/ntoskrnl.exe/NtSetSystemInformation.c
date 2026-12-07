/*
 * XREFs of NtSetSystemInformation
 * Callers:
 *     WmipRegisterFirmwareProviders
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgkSetBootGraphicsInformation
 *     CmReconcileAndValidateAllHives
 *     CmSetRegistryQuotaInformation
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     DbgkRegisterErrorPort
 *     EtwSetPerformanceTraceInformation
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpInitializeSessionDriver
 *     ExPoolSetLimit
 *     ExpQueryElamCertInfo
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSetBootLoaderMetadata
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     ExpSetSoftRebootFlags
 *     ExpSetTimeZoneInformation
 *     ExpUpdateComPlusPackage
 *     ExpUpdateTimerConfiguration
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSetLeapSecondEnabled
 *     HvlQuerySetBootPagesInfo
 *     IoConfigureCrashDump
 *     IoProvisionCrashDumpKey
 *     KdUpdateTimeSlipEvent
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEntropySystem
 *     KeIntSteerAssignCpuSetForGsiv
 *     KeLeaveCriticalRegion
 *     KeModifySystemAllowedCpuSets
 *     KeProcessorProfileControlArea
 *     KeQueryActiveProcessorCountEx
 *     KeSetActualBasePriorityThread
 *     KeSetTagCpuSets
 *     KeSynchronizeWithDynamicProcessors
 *     KeUpdateDpcWatchdogConfiguration
 *     memcmp
 *     memmove
 *     memset_0
 *     MiCombineIdenticalPages
 *     MiGetThreadPartition
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateMirror
 *     MmIssueMemoryListCommand
 *     MmLoadSystemImage
 *     MmScrubMemory
 *     MmUnloadSystemImage
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObSetRefTraceInformation
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 *     PnpIommuBlockUnblockDevice
 *     PsChangeQuantumTable
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSessionIdEx
 *     PsInvokeWin32Callout
 *     PsIsCurrentThreadInServerSilo
 *     PsLookupProcessThreadByCid
 *     PsSetCpuQuotaInformation
 *     PsSetExeModerationState
 *     RtlCheckTokenMembership
 *     RtlCopyFromUser
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 *     SmSetStoreInformation
 *     sub_140A124C0
 *     VfAddVerifierEntry
 *     VfFaultsSetParameters
 *     VfFreeCapturedUnicodeString
 *     VfProbeAndCaptureUnicodeString
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfRemoveVerifierEntry
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfVolatileApplyDifVerification
 *     VfVolatileClearDifRuleClass
 *     VfVolatileRemoveDifVerification
 *     VfVolatileSetDifRuleClass
 *     VslProvisionDumpEncryption
 *     VslRelaxQuotas
 *     WheaCrashDumpInitializationComplete
 *     ZwLoadDriver
 *     ZwSetSystemInformation
 *     ZwUnloadDriver
 */

NTSTATUS NtSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  size_t v3; // r15
  ULONG_PTR v6; // rsi
  int v7; // r13d
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8
  char PreviousMode; // r12
  __int64 v12; // rax
  NTSTATUS updated; // edi
  ULONG ActiveProcessorCount; // eax
  ULONG *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  char v18; // cl
  unsigned __int64 v19; // r9
  __int32 v20; // ebx
  __int32 v21; // ebx
  __int32 v22; // ebx
  __int32 v23; // ebx
  __int32 v24; // r14d
  NTSTATUS result; // eax
  __int128 v26; // xmm0
  char v27; // r14
  bool v28; // zf
  void *v29; // rbx
  PIMAGE_NT_HEADERS v30; // rax
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ecx
  PVOID v35; // rcx
  __int32 v36; // ebx
  NTSTATUS v37; // eax
  int v38; // ebx
  ULONG LowPart; // eax
  char v40; // r15
  int v41; // eax
  char *v42; // rbx
  PVOID v43; // r12
  PIMAGE_NT_HEADERS v44; // rax
  char *v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // ebx
  __int32 v49; // ebx
  __int32 v50; // ebx
  __int32 v51; // ebx
  __int32 v52; // ebx
  _KPROCESS *v53; // rcx
  __int16 v54; // ax
  _KPROCESS *v55; // rbx
  __int32 v56; // ebx
  __int32 v57; // ebx
  __int32 v58; // ebx
  __int32 v59; // ebx
  int v60; // ebx
  NTSTATUS v61; // ebx
  __m256i *p_Buf1; // rcx
  __int32 v63; // ebx
  __int32 v64; // ebx
  __int32 v65; // ebx
  __int32 v66; // ebx
  __int32 v67; // ebx
  __int32 v68; // ebx
  __int32 v69; // ebx
  __int64 ThreadPartition; // rax
  void *v71; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v73; // rax
  __int64 *v74; // rdi
  __int32 v76; // ebx
  __int32 v77; // ebx
  __int32 v78; // ebx
  __int32 v79; // ebx
  int v80; // r15d
  char v81; // bl
  volatile signed __int32 *v82; // rdi
  unsigned __int16 v83; // bx
  const void *v84; // rdi
  char *v85; // rcx
  PVOID Pool2; // rax
  __int64 v87; // r14
  __int64 v88; // r8
  unsigned int v89; // r15d
  int v90; // r9d
  _BYTE *v91; // rdx
  unsigned int v92; // r15d
  __int64 v93; // rbx
  _KPROCESS *Process; // rbx
  ULONG v95; // edx
  __int64 v96; // rcx
  unsigned int v97; // r15d
  unsigned __int64 v98; // rbx
  __int32 v99; // ebx
  __int32 v100; // ebx
  __int32 v101; // ebx
  __int32 v102; // ebx
  unsigned __int8 Object; // [rsp+20h] [rbp-548h]
  __int64 v104; // [rsp+30h] [rbp-538h] BYREF
  __int64 v105; // [rsp+38h] [rbp-530h] BYREF
  NTSTATUS v106; // [rsp+54h] [rbp-514h]
  void *v107[2]; // [rsp+60h] [rbp-508h] BYREF
  int SessionId; // [rsp+74h] [rbp-4F4h] BYREF
  LUID PrivilegeValue; // [rsp+78h] [rbp-4F0h]
  int v111; // [rsp+84h] [rbp-4E4h]
  __int32 v112; // [rsp+88h] [rbp-4E0h]
  unsigned __int64 QpcFrequency; // [rsp+90h] [rbp-4D8h] BYREF
  int v114; // [rsp+98h] [rbp-4D0h]
  PVOID v115[2]; // [rsp+A0h] [rbp-4C8h] BYREF
  int v116; // [rsp+B0h] [rbp-4B8h]
  PVOID BaseOfImage; // [rsp+B8h] [rbp-4B0h] BYREF
  __int64 v118; // [rsp+C0h] [rbp-4A8h] BYREF
  PVOID v119; // [rsp+C8h] [rbp-4A0h] BYREF
  __int64 v120; // [rsp+D0h] [rbp-498h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-490h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+E0h] [rbp-488h] BYREF
  void *Src[2]; // [rsp+F0h] [rbp-478h]
  __int32 v124; // [rsp+104h] [rbp-464h]
  HANDLE v125; // [rsp+110h] [rbp-458h]
  __int64 v126; // [rsp+118h] [rbp-450h]
  int v127; // [rsp+124h] [rbp-444h]
  __int128 v128; // [rsp+130h] [rbp-438h]
  __int128 v129; // [rsp+140h] [rbp-428h] BYREF
  _KPROCESS *v130; // [rsp+150h] [rbp-418h]
  __int128 v131; // [rsp+158h] [rbp-410h] BYREF
  HANDLE v132; // [rsp+168h] [rbp-400h]
  unsigned __int64 v133; // [rsp+190h] [rbp-3D8h]
  __m256i Buf1; // [rsp+1A0h] [rbp-3C8h] BYREF
  __int128 v135; // [rsp+1C0h] [rbp-3A8h]
  _BYTE v136[256]; // [rsp+220h] [rbp-348h] BYREF
  _BYTE v137[256]; // [rsp+320h] [rbp-248h] BYREF
  _BYTE v138[256]; // [rsp+420h] [rbp-148h] BYREF

  v3 = SystemInformationLength;
  v131 = 0LL;
  v6 = 0LL;
  LOBYTE(v104) = 0;
  *(_OWORD *)v107 = 0LL;
  BaseOfImage = 0LL;
  LOBYTE(v106) = 0;
  v7 = 1;
  PrivilegeValue.LowPart = 1;
  v121 = 0LL;
  v120 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  QpcFrequency = 0LL;
  memset_0(&Buf1, 0, 0x80uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LOBYTE(v105) = PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemInformationClass == SystemErrorPortInformation )
    {
      v12 = 1LL;
    }
    else if ( SystemInformationClass != SystemSoftRebootInformation || (v12 = 0LL, (_DWORD)v3 != 1) )
    {
      v12 = 3LL;
    }
    if ( (_DWORD)v3 )
    {
      if ( ((unsigned __int64)SystemInformation & v12) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = (char *)SystemInformation + v3;
    }
  }
  updated = 0;
  if ( SystemInformationClass > SystemCpuQuotaInformation )
  {
    if ( SystemInformationClass > SystemSecureDumpEncryptionInformation )
    {
      if ( SystemInformationClass > SystemPoolLimitInformation )
      {
        if ( SystemInformationClass > SystemIommuStateInformation )
        {
          v100 = SystemInformationClass - 235;
          if ( !v100 )
          {
            return HvlQuerySetBootPagesInfo(SystemInformation, v3, PreviousMode, 0, 0LL);
          }
          v101 = v100 - 8;
          if ( !v101 )
          {
            return STATUS_NOT_SUPPORTED;
          }
          v102 = v101 - 2;
          if ( v102 )
          {
            if ( v102 == 1 )
            {
              if ( (_DWORD)v3 == 4 )
              {
                if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
                {
                  Buf1.m256i_i32[0] = *(_DWORD *)SystemInformation;
                  PspBreakOnContextUnwindFailure = Buf1.m256i_i32[0];
                  return 0;
                }
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)v3 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            ExResourceTimeoutCount = (*(_DWORD *)SystemInformation + 3999) / 0xFA0u;
            return updated;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( SystemInformationClass == SystemIommuStateInformation )
        {
          return PnpIommuBlockUnblockDevice((__int64)SystemInformation, v3);
        }
        if ( SystemInformationClass != SystemCodeIntegrityAddDynamicStore
          && SystemInformationClass != SystemCodeIntegrityClearDynamicStores )
        {
          if ( SystemInformationClass == SystemDifPoolTrackingInformation )
          {
            if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return VfPtGenerateTraceInformation((_DWORD)v3 == 0);
          }
          else
          {
            if ( (unsigned int)(SystemInformationClass - 228) > 1 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            BYTE1(v104) = 0;
            if ( RtlCheckTokenMembership(0LL, SeAliasAdminsSid, (PBOOLEAN)&v104 + 1) < 0 || !BYTE1(v104) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return KeUpdateDpcWatchdogConfiguration(SystemInformation, (unsigned int)v3, SystemInformationClass);
          }
        }
      }
      else
      {
        if ( SystemInformationClass == SystemPoolLimitInformation )
        {
          return ExPoolSetLimit(SystemInformation, v3, PreviousMode);
        }
        if ( SystemInformationClass > SystemFeatureUsageSubscriptionInformation )
        {
          if ( SystemInformationClass == SystemDifSetRuleClassInformation )
          {
            if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_ACCESS_DENIED;
            }
            return VfVolatileSetDifRuleClass(SystemInformation, (unsigned int)v3);
          }
          else
          {
            if ( SystemInformationClass != SystemDifClearRuleClassInformation )
            {
              if ( (unsigned int)(SystemInformationClass - 219) > 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( (_DWORD)v3 != 16 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                goto LABEL_419;
              }
              if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              result = VfProbeAndCaptureUnicodeString((__int64)v107, (unsigned __int64)SystemInformation, 1);
              if ( result < 0 )
              {
                return result;
              }
              SystemInformation = v107;
              if ( LOWORD(v107[0]) )
              {
LABEL_419:
                v99 = SystemInformationClass - 219;
                if ( !v99 )
                {
                  v37 = VfVolatileApplyDifVerification((const void **)SystemInformation);
                  goto LABEL_424;
                }
                if ( v99 == 1 )
                {
                  v37 = VfVolatileRemoveDifVerification((const UNICODE_STRING *)SystemInformation);
                  goto LABEL_424;
                }
                goto LABEL_421;
              }
              return STATUS_INVALID_PARAMETER_1;
            }
            if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_ACCESS_DENIED;
            }
            return VfVolatileClearDifRuleClass();
          }
        }
        if ( SystemInformationClass == SystemFeatureUsageSubscriptionInformation )
        {
          return CmUpdateFeatureUsageSubscription(SystemInformation, (unsigned int)v3, PreviousMode);
        }
        if ( SystemInformationClass != SystemCodeIntegrityVerificationInformation )
        {
          if ( SystemInformationClass != SystemWorkloadAllowedCpuSetsInformation )
          {
            if ( SystemInformationClass == SystemLeapSecondInformation )
            {
              if ( (_DWORD)v3 != 8 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              if ( !PsIsCurrentThreadInServerSilo() )
              {
                Buf1.m256i_i64[0] = *(_QWORD *)SystemInformation;
                LOBYTE(v104) = Buf1.m256i_i8[0] != 0;
                result = ExSetLeapSecondEnabled(Buf1.m256i_i8[0] != 0);
                updated = result;
                if ( result < 0 )
                {
                  return result;
                }
                *(_BYTE *)ExLeapSecondData = v104;
                return updated;
              }
              return STATUS_ACCESS_DENIED;
            }
            if ( SystemInformationClass == SystemFlags2Information )
            {
              if ( (_DWORD)v3 != 4 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
              {
                return STATUS_ACCESS_DENIED;
              }
              v111 = 0;
              if ( (*(_DWORD *)SystemInformation & 0x2018) == 0 )
              {
                NtGlobalFlag2 = NtGlobalFlag2 & 0x2018 | *(_DWORD *)SystemInformation;
                *(_DWORD *)SystemInformation = NtGlobalFlag2;
                return updated;
              }
              return STATUS_INVALID_PARAMETER;
            }
            if ( SystemInformationClass != SystemFeatureConfigurationInformation )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            return CmUpdateFeatureConfiguration(SystemInformation, (unsigned int)v3, PreviousMode);
          }
          v126 = 0LL;
          if ( (unsigned int)v3 < 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v97 = v3 - 8;
          if ( (v97 & 7) != 0 || v97 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v98 = *(_QWORD *)SystemInformation;
          memmove(v138, (char *)SystemInformation + 8, v97);
          if ( v98 >= 2 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          if ( updated < 0 )
          {
            return updated;
          }
          v89 = v97 >> 3;
          v90 = v98;
          v91 = v138;
          return KeModifySystemAllowedCpuSets(v89, (__int64)v91, v88, v90, Object);
        }
      }
    }
    else
    {
      if ( SystemInformationClass == SystemSecureDumpEncryptionInformation )
      {
        if ( !(_DWORD)v3 )
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          updated = VslProvisionDumpEncryption();
          if ( updated < 0 )
          {
            return updated;
          }
          return IoProvisionCrashDumpKey(v96, v95);
        }
        return STATUS_INVALID_PARAMETER;
      }
      if ( SystemInformationClass <= SystemRegistryReconciliationInformation )
      {
        if ( SystemInformationClass == SystemRegistryReconciliationInformation )
        {
          return CmReconcileAndValidateAllHives();
        }
        if ( SystemInformationClass > SystemConsoleInformation )
        {
          v76 = SystemInformationClass - 134;
          if ( !v76 )
          {
            if ( (_DWORD)v3 != 32 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return sub_140A124C0((__int64)v9, (unsigned __int64)SystemInformation);
          }
          v77 = v76 - 8;
          if ( !v77 )
          {
            *(_OWORD *)Src = 0LL;
            v82 = (volatile signed __int32 *)((char *)PsGetCurrentServerSiloGlobals() + 1368);
            PrivilegeValue = (LUID)v82;
            if ( (_DWORD)v3 == 48 )
            {
              if ( SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
              {
                Buf1 = *(__m256i *)SystemInformation;
                v135 = *((_OWORD *)SystemInformation + 2);
                if ( _InterlockedCompareExchange(v82, _mm_cvtsi128_si32(*(__m128i *)Buf1.m256i_i8), 0) )
                {
                  return 0;
                }
                *(_OWORD *)Src = *(_OWORD *)&Buf1.m256i_u64[2];
                *(_OWORD *)&Buf1.m256i_u64[2] = 0LL;
                v83 = _mm_cvtsi128_si32(*(__m128i *)Src);
                if ( v83 && (v83 & 1) == 0 )
                {
                  v84 = Src[1];
                  if ( ((__int64)Src[1] & 1) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  v85 = (char *)Src[1] + v83;
                  if ( (unsigned __int64)v85 > 0x7FFFFFFF0000LL || v85 < Src[1] )
                  {
                    v84 = Src[1];
                    v83 = (unsigned __int16)Src[0];
                  }
                  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v83, 'PSXE');
                  v87 = (__int64)Pool2;
                  if ( Pool2 )
                  {
                    memmove(Pool2, v84, v83);
                    Buf1.m256i_i64[3] = v87;
                    Buf1.m256i_i16[8] = v83;
                    Buf1.m256i_i16[9] = v83;
                  }
                  v82 = (volatile signed __int32 *)PrivilegeValue;
                }
                *(__m256i *)v82 = Buf1;
                *((_OWORD *)v82 + 2) = v135;
                return 0;
              }
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v78 = v77 - 8;
          if ( !v78 )
          {
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return ExpSetBootLoaderMetadata(SystemInformation, (unsigned int)v3);
          }
          v79 = v78 - 1;
          if ( !v79 )
          {
            PrivilegeValue = (LUID)19LL;
            if ( !SeSinglePrivilegeCheck((LUID)19LL, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            v80 = v3 - 1;
            if ( v80 )
            {
              if ( v80 != 3 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              v7 = *(_DWORD *)SystemInformation;
              v124 = *(_DWORD *)SystemInformation;
            }
            else
            {
              v81 = *(_BYTE *)SystemInformation;
              if ( *(_BYTE *)SystemInformation && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              if ( !v81 )
              {
                v7 = 5;
              }
            }
            return ExpSetSoftRebootFlags(v7);
          }
          if ( v79 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)v3 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            return ExpQueryElamCertInfo(*(void **)SystemInformation);
          }
          return STATUS_INVALID_PARAMETER;
        }
        if ( SystemInformationClass == SystemConsoleInformation )
        {
          if ( (_DWORD)v3 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_QWORD *)&DriverServiceName.Length = 7733364LL;
          DriverServiceName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\condrv";
          if ( *(_BYTE *)SystemInformation & 1 )
          {
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            v73 = KeAbPreAcquire((__int64)&ExpConDrvLoadLock, 0LL, 0LL);
            v74 = v73;
            if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpConDrvLoadLock, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(&ExpConDrvLoadLock, (char *)v73, (__int64)&ExpConDrvLoadLock);
            }
            if ( v74 )
            {
              *((_BYTE *)v74 + 10) = 1;
            }
            updated = ZwLoadDriver(&DriverServiceName);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpConDrvLoadLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&ExpConDrvLoadLock);
            }
            KeAbPostRelease((ULONG_PTR)&ExpConDrvLoadLock);
            KeLeaveCriticalRegion();
            return updated;
          }
          if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          return ZwUnloadDriver(&DriverServiceName);
        }
        else
        {
          v66 = SystemInformationClass - 126;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( !v67 )
            {
              if ( (_DWORD)v3 == 16 )
              {
                if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
                {
                  v125 = *(HANDLE *)SystemInformation;
                  updated = MmScrubMemory(v71, (ULONG_PTR)v125, &v121);
                  v106 = updated;
                  *((_QWORD *)SystemInformation + 1) = v121;
                  return updated;
                }
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v68 = v67 - 2;
            if ( v68 )
            {
              v69 = v68 - 1;
              if ( !v69 )
              {
                if ( (((_DWORD)v3 - 16) & 0xFFFFFFE7) == 0 && (_DWORD)v3 != 40 )
                {
                  if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
                  {
                    memmove(&Buf1, SystemInformation, v3);
                    if ( (_DWORD)v3 == 32 )
                    {
                      v6 = Buf1.m256i_u64[3];
                    }
                    ThreadPartition = MiGetThreadPartition((__int64)KeGetCurrentThread());
                    updated = MiCombineIdenticalPages(
                                ThreadPartition,
                                Buf1.m256i_u64[0],
                                Buf1.m256i_i32[4],
                                v6,
                                KeGetCurrentThread()->PreviousMode,
                                &v120);
                    v106 = updated;
                    *((_QWORD *)SystemInformation + 1) = v120;
                    return updated;
                  }
                  return STATUS_PRIVILEGE_NOT_HELD;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( v69 != 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( PreviousMode )
              {
                return STATUS_ACCESS_DENIED;
              }
              if ( (_DWORD)v3 != 24 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              return KeInitializeEntropySystem(
                       *(_QWORD *)SystemInformation,
                       *((_QWORD *)SystemInformation + 1),
                       *((_QWORD *)SystemInformation + 2));
            }
            else
            {
              return KeProcessorProfileControlArea((__int64)SystemInformation, v3, PreviousMode);
            }
          }
          else
          {
            if ( PreviousMode )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            if ( (_DWORD)v3 != 32 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return BgkSetBootGraphicsInformation((__int64)v9, (__int64)SystemInformation);
          }
        }
      }
      if ( SystemInformationClass > SystemCpuSetTagInformation )
      {
        if ( SystemInformationClass == SystemWin32WerStartCallout )
        {
          v129 = 0LL;
          v130 = 0LL;
          if ( (_DWORD)v3 != 8 )
          {
            if ( (_DWORD)v3 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            updated = 0;
            Process = KeGetCurrentThread()->ApcState.Process;
            SessionId = PsGetSessionIdEx((__int64)Process);
            if ( SessionId == -1 )
            {
              return updated;
            }
            v130 = Process;
            return PsInvokeWin32Callout(32, &v129, 1, (__int64)&SessionId);
          }
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v132 = *(HANDLE *)SystemInformation;
          v115[0] = 0LL;
          updated = ObReferenceObjectByHandle(v132, 0x1000u, (POBJECT_TYPE)PsProcessType, PreviousMode, v115, 0LL);
          if ( updated < 0 )
          {
            return updated;
          }
          v55 = (_KPROCESS *)v115[0];
          SessionId = PsGetSessionIdEx((__int64)v115[0]);
          if ( SessionId != -1 )
          {
            v130 = v55;
            updated = PsInvokeWin32Callout(32, &v129, 1, (__int64)&SessionId);
          }
          goto LABEL_220;
        }
        if ( SystemInformationClass == SystemActivityModerationExeState )
        {
          if ( (_DWORD)v3 != 24 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_OWORD *)Buf1.m256i_i8 = *(_OWORD *)SystemInformation;
          Buf1.m256i_i64[2] = *((_QWORD *)SystemInformation + 2);
          result = VfProbeAndCaptureUnicodeStringBuffer((unsigned __int16 *)&Buf1, 1);
          if ( result < 0 )
          {
            return result;
          }
          updated = PsSetExeModerationState((__int64)&Buf1, Buf1.m256i_u32[4], Buf1.m256i_u32[5]);
          p_Buf1 = &Buf1;
          goto LABEL_427;
        }
        if ( SystemInformationClass != SystemCodeIntegrityUnlockInformation )
        {
          if ( SystemInformationClass != SystemIntegrityQuotaInformation )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( !(_DWORD)v3 )
          {
            if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return VslRelaxQuotas();
          }
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        switch ( SystemInformationClass )
        {
          case SystemCpuSetTagInformation:
            if ( (unsigned int)v3 < 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v92 = v3 - 8;
            if ( (v92 & 7) != 0 || v92 > 0x100 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v93 = *(_QWORD *)SystemInformation;
            v133 = *(_QWORD *)SystemInformation;
            memmove(v137, (char *)SystemInformation + 8, v92);
            updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
            if ( updated < 0 )
            {
              return updated;
            }
            return KeSetTagCpuSets(v92 >> 3, (__int64)v137, v93);
          case SystemHypervisorDetailInformation:
            return STATUS_NOT_SUPPORTED;
          case SystemVmGenerationCountInformation:
            if ( PreviousMode )
            {
              return STATUS_ACCESS_DENIED;
            }
            if ( (_DWORD)v3 != 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return KdInitialize(3LL, (__int64)SystemInformation, (__int64)&KdpContext);
        }
        if ( SystemInformationClass != SystemCodeIntegrityPolicyInformation )
        {
          if ( SystemInformationClass != SystemAllowedCpuSetsInformation )
          {
            if ( SystemInformationClass != SystemInterruptCpuSetsInformation )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            v128 = 0LL;
            if ( (_DWORD)v3 != 16 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return KeIntSteerAssignCpuSetForGsiv(
                     *(_OWORD *)SystemInformation,
                     WORD2(*(_QWORD *)SystemInformation),
                     *((_QWORD *)SystemInformation + 1));
          }
          if ( (v3 & 7) != 0 || (unsigned int)v3 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          memmove(v136, SystemInformation, v3);
          result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          if ( result < 0 )
          {
            return result;
          }
          v89 = (unsigned int)v3 >> 3;
          v90 = 0;
          v91 = v136;
          return KeModifySystemAllowedCpuSets(v89, (__int64)v91, v88, v90, Object);
        }
      }
    }
    if ( qword_140F05100 )
    {
      return guard_dispatch_icall_no_overrides(
               (unsigned int)SystemInformationClass,
               SystemInformation,
               (unsigned int)v3);
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( SystemInformationClass == SystemCpuQuotaInformation )
  {
    return PsSetCpuQuotaInformation((__int64)SystemInformation, v3, PreviousMode);
  }
  if ( SystemInformationClass > SystemWatchdogTimerHandler )
  {
    if ( SystemInformationClass <= SystemVerifierInformationEx )
    {
      if ( SystemInformationClass == SystemVerifierInformationEx )
      {
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v3 != 40 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return VfSetVerifierInformationEx((__int64)SystemInformation);
      }
      if ( SystemInformationClass <= SystemFileCacheInformationEx )
      {
        if ( SystemInformationClass == SystemFileCacheInformationEx )
        {
LABEL_181:
          BYTE1(v105) = 0;
          if ( (unsigned int)v3 < 0x40 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SystemInformationClass == SystemFileCacheInformation )
          {
            v48 = 0;
            v116 = 0;
          }
          else
          {
            v116 = *((_DWORD *)SystemInformation + 15);
            v48 = v116;
            if ( (v116 & 0xFFFFFFF0) != 0 || (v116 & 0xC) == 0xC || (v116 & 3) == 3 )
            {
              return STATUS_INVALID_PARAMETER_2;
            }
          }
          if ( SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
          {
            return MmAdjustWorkingSetSizeEx(
                     *((_QWORD *)SystemInformation + 3),
                     *((_QWORD *)SystemInformation + 4),
                     1,
                     1,
                     v48,
                     (_BYTE *)&v105 + 1,
                     v104,
                     v105);
          }
          return STATUS_ACCESS_DENIED;
        }
        if ( SystemInformationClass != SystemWatchdogTimerInformation )
        {
          switch ( SystemInformationClass )
          {
            case SystemWow64SharedInformationObsolete:
              return STATUS_NOT_IMPLEMENTED;
            case SystemRegisterFirmwareTableInformationHandler:
              return ExpRegisterFirmwareTableInformationHandler((__int64)SystemInformation, v3, PreviousMode);
            case SystemSuperfetchInformation:
              return PfSetSuperfetchInformation(79LL, (__int128 *)SystemInformation, v3, PreviousMode);
          }
          if ( SystemInformationClass != SystemMemoryListInformation )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (unsigned int)v3 < 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v114 = 6;
          return MmIssueMemoryListCommand(*(_DWORD *)SystemInformation, PreviousMode, (ULONG **)0xFFFFFFFFFFFFFFFFLL);
        }
        if ( PreviousMode || !SystemInformation || (_DWORD)v3 != 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( !*(_DWORD *)SystemInformation )
        {
          return STATUS_NOT_SUPPORTED;
        }
        v46 = (unsigned int)(*(_DWORD *)SystemInformation - 1);
        if ( *(_DWORD *)SystemInformation == 1
          || (v46 = (unsigned int)(*(_DWORD *)SystemInformation - 2), *(_DWORD *)SystemInformation == 2)
          || (v46 = (unsigned int)(*(_DWORD *)SystemInformation - 3), *(_DWORD *)SystemInformation == 3) )
        {
          guard_dispatch_icall_no_overrides(v46);
          return 0;
        }
        if ( *(_DWORD *)SystemInformation == 4 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        v47 = (unsigned int)(*(_DWORD *)SystemInformation - 6);
        if ( *(_DWORD *)SystemInformation == 6 )
        {
          LODWORD(v47) = 1;
          return guard_dispatch_icall_no_overrides(v47);
        }
        if ( *(_DWORD *)SystemInformation == 7 )
        {
          updated = 0;
          if ( (__int64 (*)(__int64, __int64, __int64))off_140E00B38[0] == xKdEnumerateDebuggingDevices )
          {
            return STATUS_NOT_IMPLEMENTED;
          }
          return updated;
        }
        return STATUS_INVALID_PARAMETER;
      }
      v49 = SystemInformationClass - 82;
      if ( v49 )
      {
        v50 = v49 - 4;
        if ( !v50 )
        {
          return ObSetRefTraceInformation((__int64)SystemInformation, v3);
        }
        v51 = v50 - 1;
        if ( !v51 )
        {
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (_DWORD)v3 == 8 )
          {
            Buf1.m256i_i64[0] = *(_QWORD *)SystemInformation;
            MmSpecialPoolTag = Buf1.m256i_i32[0];
            MmSpecialPoolCatchOverruns = Buf1.m256i_i8[4] & 1;
            return updated;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v52 = v51 - 2;
        if ( v52 )
        {
          if ( v52 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( !PreviousMode )
          {
            if ( (_DWORD)v3 )
            {
              return STATUS_INVALID_PARAMETER_2;
            }
            else
            {
              return HvlHypervisorConnected == 0 ? 0xC0351000 : 0;
            }
          }
          return STATUS_ACCESS_DENIED;
        }
        if ( PreviousMode != 1 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
        {
          v53 = KeGetCurrentThread()->ApcState.Process;
          if ( !v53[1].ReadyTime )
          {
            return DbgkRegisterErrorPort(SystemInformation, (unsigned int)v3);
          }
          v54 = WORD2(v53[3].PerProcessorCycleTimes);
          if ( v54 != 332 && v54 != 452 )
          {
            LOBYTE(v7) = 0;
          }
          if ( !(_BYTE)v7 )
          {
            return DbgkRegisterErrorPort(SystemInformation, (unsigned int)v3);
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( (unsigned int)v3 < 0x18 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( PreviousMode )
      {
        *(_OWORD *)Buf1.m256i_i8 = *(_OWORD *)SystemInformation;
        Buf1.m256i_i64[2] = *((_QWORD *)SystemInformation + 2);
        SystemInformation = &Buf1;
      }
      if ( (unsigned int)(*((_DWORD *)SystemInformation + 4) - 1) > 0x1E )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v131 = *(_OWORD *)SystemInformation;
      updated = PsLookupProcessThreadByCid((__int64)&v131, 0LL, &v119);
      if ( updated < 0 )
      {
        return updated;
      }
      v55 = (_KPROCESS *)v119;
      if ( *((_BYTE *)v119 + 4) )
      {
        updated = STATUS_THREAD_IS_TERMINATING;
      }
      else
      {
        KeSetActualBasePriorityThread((ULONG_PTR)v119, *((_DWORD *)SystemInformation + 4));
        updated = STATUS_PENDING;
      }
LABEL_220:
      ObfDereferenceObject(v55);
      return updated;
    }
    if ( SystemInformationClass > SystemProcessorMicrocodeUpdateInformation )
    {
      v63 = SystemInformationClass - 106;
      if ( !v63 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v64 = v63 - 3;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( !v65 )
        {
          return STATUS_NOT_IMPLEMENTED;
        }
        if ( v65 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( (_DWORD)v3 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
        {
          *(_DWORD *)(MmWriteableSharedUserData + 584) = *(_DWORD *)SystemInformation;
          return 0;
        }
        return STATUS_ACCESS_DENIED;
      }
      return SmSetStoreInformation((__int64)v9, (__int64)SystemInformation, v3, PreviousMode);
    }
    if ( SystemInformationClass == SystemProcessorMicrocodeUpdateInformation )
    {
      LOBYTE(v10) = PreviousMode;
      return ExpSetProcessorMicrocodeUpdateInformation((unsigned int *)SystemInformation, v3, v10);
    }
    v56 = SystemInformationClass - 93;
    if ( !v56 )
    {
      v60 = 172;
LABEL_232:
      if ( (_DWORD)v3 != v60 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeTimeZonePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return ExpSetTimeZoneInformation(SystemInformation, v60);
    }
    v57 = v56 - 1;
    if ( !v57 )
    {
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( (_DWORD)v3 == 8 )
      {
        Buf1.m256i_i64[0] = *(_QWORD *)SystemInformation;
        _InterlockedOr((volatile signed __int32 *)(MmWriteableSharedUserData + 928), Buf1.m256i_u32[0]);
        _InterlockedAnd((volatile signed __int32 *)(MmWriteableSharedUserData + 928), ~Buf1.m256i_i32[1]);
        return updated;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v59 = v58 - 2;
    if ( v59 )
    {
      if ( v59 != 5 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v60 = 432;
      goto LABEL_232;
    }
    if ( (_DWORD)v3 != 40 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      Buf1 = *(__m256i *)SystemInformation;
      *(_QWORD *)&v135 = *((_QWORD *)SystemInformation + 4);
      result = VfProbeAndCaptureUnicodeStringBuffer(&Buf1.m256i_u16[4], 1);
      if ( result < 0 )
      {
        return result;
      }
      v61 = VfProbeAndCaptureUnicodeStringBuffer(&Buf1.m256i_u16[12], 1);
      if ( v61 < 0 )
      {
        VfFreeCapturedUnicodeString((__int64)&Buf1.m256i_i64[1]);
        return v61;
      }
      SystemInformation = &Buf1;
    }
    updated = VfFaultsSetParameters((__int64)SystemInformation, v8, v10);
    if ( !PreviousMode )
    {
      return updated;
    }
    VfFreeCapturedUnicodeString((__int64)SystemInformation + 8);
    p_Buf1 = (__m256i *)((char *)SystemInformation + 24);
LABEL_427:
    VfFreeCapturedUnicodeString((__int64)p_Buf1);
    return updated;
  }
  if ( SystemInformationClass == SystemWatchdogTimerHandler )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( SystemInformationClass > SystemPrioritySeperation )
  {
    if ( SystemInformationClass <= SystemVerifierInformation )
    {
      if ( SystemInformationClass != SystemVerifierInformation )
      {
        if ( SystemInformationClass != SystemVerifierAddDriverInformation
          && SystemInformationClass != SystemVerifierRemoveDriverInformation )
        {
          if ( SystemInformationClass == SystemTimeSlipNotification )
          {
            if ( (_DWORD)v3 != 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            if ( !PsIsCurrentThreadInServerSilo() )
            {
              v125 = *(HANDLE *)SystemInformation;
              if ( v125 )
              {
                v115[0] = 0LL;
                updated = ObReferenceObjectByHandle(v125, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, v115, 0LL);
                v35 = v115[0];
                if ( updated < 0 )
                {
                  return updated;
                }
              }
              else
              {
                v35 = 0LL;
                updated = 0;
              }
              KdUpdateTimeSlipEvent(v35);
              return updated;
            }
            return STATUS_ACCESS_DENIED;
          }
          if ( (unsigned int)(SystemInformationClass - 47) >= 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          return STATUS_NOT_IMPLEMENTED;
        }
        if ( (_DWORD)v3 != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          goto LABEL_120;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = VfProbeAndCaptureUnicodeString((__int64)v107, (unsigned __int64)SystemInformation, 1);
        if ( result < 0 )
        {
          return result;
        }
        SystemInformation = v107;
        if ( LOWORD(v107[0]) )
        {
LABEL_120:
          v36 = SystemInformationClass - 40;
          if ( !v36 )
          {
            v37 = VfAddVerifierEntry((const void **)SystemInformation);
            goto LABEL_424;
          }
          if ( v36 == 1 )
          {
            v37 = VfRemoveVerifierEntry((const UNICODE_STRING *)SystemInformation);
LABEL_424:
            updated = v37;
            goto LABEL_425;
          }
LABEL_421:
          updated = STATUS_INVALID_INFO_CLASS;
LABEL_425:
          if ( !PreviousMode )
          {
            return updated;
          }
          p_Buf1 = (__m256i *)SystemInformation;
          goto LABEL_427;
        }
        return STATUS_INVALID_PARAMETER_1;
      }
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      return VfSetVerifierInformation((int *)SystemInformation, v3, 0LL);
    }
    switch ( SystemInformationClass )
    {
      case SystemLoadGdiDriverInSystemSpace:
        LowPart = 0;
        goto LABEL_137;
      case SystemPrefetcherInformation:
        return PfSnSetPrefetcherInformation((__int64)v9, (__int128 *)SystemInformation, v3, PreviousMode);
      case SystemComPlusPackage:
        if ( (_DWORD)v3 == 4 )
        {
          v38 = *(_DWORD *)SystemInformation;
          updated = ExpUpdateComPlusPackage(*(_DWORD *)SystemInformation);
          if ( updated >= 0 )
          {
            *(_DWORD *)(MmWriteableSharedUserData + 736) = v38;
          }
          return updated;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( SystemInformationClass != SystemHotpatchInformation )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( SystemInformationClass == SystemPrioritySeperation )
  {
    if ( (_DWORD)v3 == 4 )
    {
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        PsChangeQuantumTable(1, *(_DWORD *)SystemInformation);
        return 0;
      }
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( SystemInformationClass <= SystemTimeAdjustmentInformation )
  {
    if ( SystemInformationClass != SystemTimeAdjustmentInformation )
    {
      if ( SystemInformationClass != SystemFlagsInformation )
      {
        if ( SystemInformationClass != SystemFileCacheInformation )
        {
          if ( SystemInformationClass == SystemDpcBehaviorInformation )
          {
            if ( (_DWORD)v3 == 20 )
            {
              if ( !PreviousMode || SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
              {
                *(_OWORD *)Buf1.m256i_i8 = *(_OWORD *)SystemInformation;
                Buf1.m256i_i32[4] = *((_DWORD *)SystemInformation + 4);
                KiMinimumDpcRate = Buf1.m256i_i32[2];
                KiMaximumDpcQueueDepth = Buf1.m256i_i32[1];
                KiIdealDpcRate = Buf1.m256i_i32[4];
                KiAdjustDpcThreshold = Buf1.m256i_i32[3];
                KeSynchronizeWithDynamicProcessors();
                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                if ( ActiveProcessorCount )
                {
                  v15 = &KiProcessorBlock;
                  v16 = ActiveProcessorCount;
                  do
                  {
                    v17 = *(_QWORD *)v15;
                    *(_DWORD *)(v17 + 14504) = KiMaximumDpcQueueDepth;
                    *(_DWORD *)(v17 + 14512) = KiMinimumDpcRate;
                    v15 += 2;
                    --v16;
                  }
                  while ( v16 );
                }
                return updated;
              }
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SystemInformationClass != SystemLoadGdiDriverInformation )
          {
            if ( SystemInformationClass == SystemUnloadGdiDriverInformation )
            {
              if ( (_DWORD)v3 == 8 )
              {
                if ( !PreviousMode )
                {
                  MmUnloadSystemImage(*(unsigned int **)SystemInformation);
                  return 0;
                }
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return STATUS_INVALID_INFO_CLASS;
          }
          LowPart = PrivilegeValue.LowPart;
LABEL_137:
          if ( (_DWORD)v3 == 48 )
          {
            v40 = 0;
          }
          else
          {
            if ( (_DWORD)v3 != 56 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v40 = 1;
          }
          if ( !PreviousMode )
          {
            *(_OWORD *)v107 = *(_OWORD *)SystemInformation;
            v41 = MmLoadSystemImage((UNICODE_STRING *)v107, 0LL, 0LL, LowPart, &v118, &BaseOfImage);
            updated = v41;
            if ( v41 < 0 )
            {
              if ( v41 == -1073741411 )
              {
                return STATUS_IMAGE_ALREADY_LOADED;
              }
            }
            else
            {
              v42 = (char *)BaseOfImage;
              if ( v40 )
              {
                v43 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0, (PULONG)v115);
              }
              else
              {
                v43 = 0LL;
              }
              v44 = RtlImageNtHeader(v42);
              v45 = &v42[v44->OptionalHeader.AddressOfEntryPoint];
              *((_QWORD *)SystemInformation + 2) = v42;
              *((_QWORD *)SystemInformation + 3) = v118;
              *((_QWORD *)SystemInformation + 4) = v45;
              if ( v40 )
              {
                *((_QWORD *)SystemInformation + 5) = v43;
                *((_DWORD *)SystemInformation + 12) = v44->OptionalHeader.SizeOfImage;
              }
              else
              {
                *((_DWORD *)SystemInformation + 10) = v44->OptionalHeader.SizeOfImage;
              }
            }
            return updated;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        goto LABEL_181;
      }
      if ( (_DWORD)v3 == 4 )
      {
        if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          NtGlobalFlag = *(_DWORD *)SystemInformation & 0x92319BF0 | NtGlobalFlag & 0x6DCE640F;
          *(_DWORD *)SystemInformation = NtGlobalFlag;
          return updated;
        }
        return STATUS_ACCESS_DENIED;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( (((_DWORD)v3 - 8) & 0xFFFFFFF7) != 0 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      if ( (_DWORD)v3 == 16 )
      {
        v18 = *((_BYTE *)SystemInformation + 8);
        LOBYTE(v104) = v18;
        QpcFrequency = *(_QWORD *)SystemInformation;
      }
      else
      {
        v18 = *((_BYTE *)SystemInformation + 4);
        LOBYTE(v104) = v18;
        v19 = *(unsigned int *)SystemInformation;
        QpcFrequency = v19;
        if ( v19 )
        {
          QpcFrequency = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v19;
        }
      }
      if ( v18 )
      {
        QpcFrequency = SharedUserData.QpcFrequency;
      }
      ExAcquireTimeRefreshLockExclusive();
      updated = ExpUpdateTimerConfiguration(0LL, (__int64)&QpcFrequency, (__int64)&v104);
      ExReleaseTimeRefreshLockExclusive();
      return updated;
    }
    return STATUS_ACCESS_DENIED;
  }
  v20 = SystemInformationClass - 30;
  if ( !v20 )
  {
    return MmCreateMirror();
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    return EtwSetPerformanceTraceInformation((unsigned __int8 *)SystemInformation, (unsigned int)v3, PreviousMode);
  }
  v22 = v21 - 3;
  if ( !v22 )
  {
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) || PsIsCurrentThreadInServerSilo() )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( (_DWORD)v3 != 4 )
    {
      goto LABEL_83;
    }
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)SystemInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v33 = *(_DWORD *)SystemInformation;
      v127 = *(_DWORD *)SystemInformation;
    }
    else
    {
      v33 = *(_DWORD *)SystemInformation;
    }
    if ( !v33 )
    {
      v32 = 0LL;
      return IoConfigureCrashDump(v32, 0);
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
LABEL_83:
      v32 = 1LL;
      return IoConfigureCrashDump(v32, 0);
    }
    if ( v34 == 1 )
    {
      return WheaCrashDumpInitializationComplete();
    }
    return STATUS_INVALID_PARAMETER;
  }
  v23 = v22 - 3;
  if ( !v23 )
  {
    if ( (_DWORD)v3 != 16 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    return CmSetRegistryQuotaInformation((unsigned int *)SystemInformation);
  }
  if ( v23 != 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( (((_DWORD)v3 - 16) & 0xFFFFFFF7) != 0 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( !PreviousMode )
  {
    if ( (_DWORD)v3 == 16 )
    {
      v26 = *(_OWORD *)SystemInformation;
      v27 = v106;
    }
    else
    {
      v26 = *(_OWORD *)((char *)SystemInformation + 8);
      v28 = (*(_BYTE *)SystemInformation & 1) == 0;
      v27 = v106;
      if ( !v28 )
      {
        v27 = 1;
      }
    }
    *(_OWORD *)v107 = v26;
    if ( !memcmp(*((const void **)&v26 + 1), L"\\SystemRoot\\System32\\win32k.sys", 0x3EuLL) )
    {
      v29 = *(void **)(PsWin32kDataTableEntry + 48);
      v30 = RtlImageNtHeader(v29);
      if ( !v30 )
      {
        MmUnloadSystemImage((unsigned int *)PsWin32kDataTableEntry);
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      updated = ExpInitializeSessionDriver((__int64)v29 + v30->OptionalHeader.AddressOfEntryPoint, (__int64)v29, v27);
      if ( updated < 0 && !(unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process) )
      {
        MmUnloadSystemImage((unsigned int *)PsWin32kDataTableEntry);
      }
      return updated;
    }
    return STATUS_NOT_SUPPORTED;
  }
  v112 = 0;
  if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) == 0
    || !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, 1) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (_DWORD)v3 == 16 )
  {
    HIDWORD(v115[0]) = 0;
    LODWORD(v115[0]) = RtlReadULongFromUser((unsigned int *)SystemInformation);
    v115[1] = (PVOID)RtlReadULong64FromUser((char *)SystemInformation + 8);
    *(_OWORD *)v107 = *(_OWORD *)v115;
    v24 = v112;
  }
  else
  {
    RtlCopyFromUser(&Buf1, SystemInformation, 0x18uLL);
    *(_OWORD *)v107 = *(_OWORD *)&Buf1.m256i_u64[1];
    v24 = Buf1.m256i_i32[0];
    v112 = Buf1.m256i_i32[0];
  }
  if ( LOWORD(v107[0]) != 62 )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  RtlCopyFromUser(&Buf1, v107[1], 0x3EuLL);
  if ( memcmp(&Buf1, L"\\SystemRoot\\System32\\win32k.sys", 0x3EuLL) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  v107[1] = L"\\SystemRoot\\System32\\win32k.sys";
  WORD1(v107[0]) = 62;
  Buf1.m256i_i64[2] = (__int64)L"\\SystemRoot\\System32\\win32k.sys";
  Buf1.m256i_i16[5] = 62;
  if ( (_DWORD)v3 == 16 )
  {
    v24 = 0;
  }
  Buf1.m256i_i32[0] = v24;
  return ZwSetSystemInformation(SystemExtendServiceTableInformation, &Buf1, 0x18u);
}
