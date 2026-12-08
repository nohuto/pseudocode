/*
 * XREFs of SeSinglePrivilegeCheck
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpCreateKeyBody
 *     CmUnloadKey
 *     EtwpGetPmcOwnership
 *     EtwpRegisterUMProvider
 *     EtwpSetMark
 *     EtwpUpdateSelectedGroupMasks
 *     EtwSetPerformanceTraceInformation
 *     ExCpuSetResourceManagerAccessCheck
 *     ExIsRestrictedCaller
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpWnfCheckCrossScopeAccess
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiAllocateAweInfo
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiLockUnlockCommon
 *     MiMapViewOfSection
 *     MiOpenSpecialPurposeMemory
 *     MiReserveUserMemory
 *     MmCreateMirror
 *     MmIssueMemoryListCommand
 *     MmManagePartitionCharges
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionMoveMemory
 *     MmManagePartitionUpdateAttributes
 *     MmProcessWorkingSetControl
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateMutant
 *     NtCreateSemaphore
 *     NtCreateTokenEx
 *     NtCreateUserProcess
 *     NtCreateWaitCompletionPacket
 *     NtCreateWnfStateName
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtDisableLastKnownGood
 *     NtDisplayString
 *     NtDrawText
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtFilterBootOption
 *     NtFlushInstallUILanguage
 *     NtFreezeRegistry
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeRegistry
 *     NtInitiatePowerAction
 *     NtMakePermanentObject
 *     NtManageHotPatch
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationToken
 *     NtQueryOpenSubKeysEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtReplaceKey
 *     NtReplacePartitionUnit
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSerializeBoot
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDebugFilterState
 *     NtSetDefaultHardErrorPort
 *     NtSetDriverEntryOrder
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationObject
 *     NtSetInformationProcess
 *     NtSetInformationSymbolicLink
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetInformationVirtualMemory
 *     NtSetIntervalProfile
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetSystemPowerState
 *     NtSetSystemTime
 *     NtShutdownSystem
 *     NtSystemDebugControl
 *     NtThawRegistry
 *     NtTranslateFilePath
 *     ObpLookupObjectName
 *     ObSetRefTraceInformation
 *     PfpPrivSourceEnum
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PfSnSetPrefetcherInformation
 *     PopPowerInformationInternal
 *     PsCreatePartition
 *     PsOpenProcess
 *     PsOpenThread
 *     PspAllocateProcess
 *     PspApplyIFEOPerfOptions
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PsQueryCpuQuotaInformation
 *     PsSetCpuQuotaInformation
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessions
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessStatsRequest
 *     SmQueryStoreInformation
 *     SmSetStoreInformation
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VslTransformDumpKey
 * Callees:
 *     __security_check_cookie
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

BOOLEAN __stdcall SeSinglePrivilegeCheck(LUID PrivilegeValue, KPROCESSOR_MODE PreviousMode)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // r14
  void *v6; // rsi
  _QWORD *v7; // rax
  __int64 PrimaryToken; // rsi
  _QWORD *ClientToken; // rdi
  unsigned int v10; // r14d
  char v11; // bl
  _QWORD *v12; // rcx
  void *v13; // r12
  _KPROCESS *v14; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v16; // rtt
  PSE_EXPORTS v18; // r13
  struct _KTHREAD *v19; // r13
  int v20; // r10d
  LUID *v21; // r8
  __int64 v22; // r9
  __int64 **v23; // rcx
  __int64 *v24; // rax
  LUID *v25; // rcx
  __int64 v26; // r8
  LUID **v27; // rdx
  LUID *v28; // rax
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v30[2]; // [rsp+68h] [rbp+17h] BYREF
  LUID v31; // [rsp+70h] [rbp+1Fh] BYREF
  int v32; // [rsp+78h] [rbp+27h]

  *(_OWORD *)&Object.ImpersonationLevel = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  Object.ProcessAuditId = *(PVOID *)(Process + 464);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v19 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v19);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v6 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v6, 'uSeS');
      Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v6 = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v19);
  }
  else
  {
    v6 = 0LL;
  }
  Object.ClientToken = v6;
  v7 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  PrimaryToken = (__int64)v7;
  Object.PrimaryToken = v7;
  if ( SeTokenLeakTracking )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7[143] + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    ClientToken = Object.ClientToken;
    if ( Object.ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Object.ClientToken + 143) + 284LL));
      ClientToken = Object.ClientToken;
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  else
  {
    ClientToken = Object.ClientToken;
  }
  v31 = PrivilegeValue;
  v10 = 1;
  v30[0] = 1;
  v30[1] = 1;
  v32 = 0;
  if ( !PreviousMode )
  {
    v11 = 1;
    goto LABEL_12;
  }
  if ( ClientToken )
  {
    if ( Object.ImpersonationLevel < SecurityImpersonation )
    {
      v11 = 0;
      goto LABEL_9;
    }
  }
  else
  {
    ClientToken = (_QWORD *)PrimaryToken;
  }
  PrimaryToken = (__int64)Object.PrimaryToken;
  v11 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v31, 1u, 1, PreviousMode);
  ClientToken = Object.ClientToken;
  v10 = v30[0];
LABEL_9:
  v12 = (_QWORD *)PrimaryToken;
  if ( ClientToken )
  {
    v12 = ClientToken;
  }
  v13 = *(void **)v12[19];
  if ( !RtlEqualSid(SeLocalSystemSid, v13) )
  {
    v18 = SeExports;
    if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v13) && !RtlEqualSid(v18->SeLocalServiceSid, v13) )
    {
      goto LABEL_23;
    }
    v20 = 0;
    v21 = &v31;
    v22 = v10;
    do
    {
      v23 = SepFilterPrivileges;
      v24 = *SepFilterPrivileges;
      while ( v21->LowPart != *(_DWORD *)v24 || v21->HighPart != *((_DWORD *)v24 + 1) )
      {
        v24 = v23[1];
        ++v23;
        if ( !v24 )
        {
          goto LABEL_36;
        }
      }
      ++v20;
LABEL_36:
      v21 = (LUID *)((char *)v21 + 12);
      --v22;
    }
    while ( v22 );
    v25 = &v31;
    v26 = v10;
    do
    {
      v27 = &SepServicesFilterPrivileges;
      v28 = SepServicesFilterPrivileges;
      while ( v25->LowPart != v28->LowPart || v25->HighPart != v28->HighPart )
      {
        v28 = v27[1];
        ++v27;
        if ( !v28 )
        {
          goto LABEL_41;
        }
      }
      ++v20;
LABEL_41:
      v25 = (LUID *)((char *)v25 + 12);
      --v26;
    }
    while ( v26 );
    if ( v20 != v10 )
    {
LABEL_23:
      SepAdtPrivilegedServiceAuditAlarm(&Object, &SeSubsystemName, 0LL, (__int64)ClientToken, PrimaryToken, v30, v11);
      PrimaryToken = (__int64)Object.PrimaryToken;
      ClientToken = Object.ClientToken;
    }
  }
LABEL_12:
  if ( SeTokenLeakTracking )
  {
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(PrimaryToken + 1144) + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      ClientToken = Object.ClientToken;
    }
    if ( ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  v14 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v14[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)v14[1].ActiveProcessors;
  do
  {
    if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
      goto LABEL_18;
    }
    v16 = ActiveProcessors;
    ActiveProcessors = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&v14[1].ActiveProcessors,
                         ActiveProcessors + 1,
                         ActiveProcessors);
  }
  while ( v16 != ActiveProcessors );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(PrimaryToken - 48), 0, 1u, 0x75536553u);
  }
LABEL_18:
  Object.PrimaryToken = 0LL;
  if ( Object.ClientToken )
  {
    ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
  }
  return v11;
}
