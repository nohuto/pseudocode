/*
 * XREFs of PsReferencePrimaryTokenWithTag
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpCreateSecurityContext
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpPortQueryConnectedSidInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateRegistryProcessToken
 *     EtwpAcquireTokenAccessInformation
 *     EtwpApplyPackageIdFilter
 *     EtwpBuildProcessEvent
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpPsProvProcessEnumCallback
 *     EtwpPsProvTraceProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogImpersonateClient
 *     EtwTiLogSyscallUsage
 *     EtwTraceAppStateChange
 *     ExpGetProcessInformation
 *     ExpWnfQueryCurrentUserSID
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     MiCreateSectionCommon
 *     MiFindProcessImageHotPatchRecord
 *     MiInitializeVsmEnclave
 *     MiIsUserQueryVmCallerTrusted
 *     MmCreateSectionEx
 *     NtImpersonateAnonymousToken
 *     NtLoadEnclaveData
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtSetInformationProcess
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpSetCurrentProcessDeviceMap
 *     PfpPrivSourceEnum
 *     PfSnCheckModernApp
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsCreateMinimalProcess
 *     PsImpersonateClient
 *     PsIsProcessAppContainer
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateProcess
 *     PspCombineSecurityDomains
 *     PspDisablePrimaryTokenExchange
 *     PspExitLastThread
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspInitializeProcessSecurity
 *     PspReferenceTokenForNewProcess
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PsQueryProcessAttributes
 *     PsReferenceEffectiveToken
 *     PsReferencePrimaryToken
 *     RtlpQueryLowBoxId
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeIsTokenAssignableToProcess
 *     SepCreateClientSecurityEx
 *     SepFilterToken
 *     SepGetMandatoryAccessControlList
 *     SepIsChildTokenByPointer
 *     SepIsSiblingTokenByPointer
 *     SepReferenceTokenByHandle
 *     SeSinglePrivilegeCheck
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     ObfReferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall PsReferencePrimaryTokenWithTag(__int64 a1, ULONG a2)
{
  signed __int64 v4; // r8
  signed __int64 v5; // rax
  ULONG_PTR v6; // rbx
  unsigned int v7; // r8d
  struct _KTHREAD *CurrentThread; // r14
  ULONG_PTR v9; // rsi
  __int64 *v10; // rbx
  struct _KTHREAD *v11; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // edx
  _KLOCK_ENTRY *v14; // rcx
  __int64 v15; // rax
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v21; // eax
  __int64 v22; // rdx
  unsigned __int32 v23; // ett

  _m_prefetchw((const void *)(a1 + 584));
  v4 = *(_QWORD *)(a1 + 584);
  if ( (v4 & 0xF) != 0 )
  {
    do
    {
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v4 - 1, v4);
      if ( v4 == v5 )
      {
        break;
      }
      v4 = v5;
    }
    while ( (v5 & 0xF) != 0 );
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = v4 & 0xF;
  if ( v7 > 1 )
  {
    goto LABEL_5;
  }
  if ( v7 )
  {
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 - 48), 0xFuLL);
    if ( v15 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v6, 0x10uLL, v15 + 15);
    }
    _m_prefetchw((const void *)(a1 + 584));
    v16 = *(_QWORD *)(a1 + 584);
    while ( (v16 & 0xF) == 0 && v6 == (v16 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v16 + 15, v16);
      if ( v17 == v16 )
      {
        goto LABEL_5;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_5:
    ObpTraceObjectReferenceIfActive(v6 - 48, 1LL, a2);
    if ( v6 )
    {
      return v6;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = a1 + 456;
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire(a1 + 456, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 456), 0, v10, a1 + 456);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v6 = *(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v6 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL), a2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 456);
  }
  v11 = KeGetCurrentThread();
  _disable();
  KernelAbEntries = v11->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v14 = &KernelAbEntries->Entries[i];
    if ( (*(_QWORD *)&v14->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (v9 & 0x7FFFFFFFFFFFFFFCLL)
      && v14->AcquiredByte
      && (*(_QWORD *)&v14->LockState.0 & 1) == 0 )
    {
      v14->AcquiredByte = 0;
      KiAbEntryFreeAndEnableInterrupts(v14, v11, v9, 1LL, 0LL);
      goto LABEL_31;
    }
  }
  if ( (*((_DWORD *)&v11->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)v11, v9, 0LL, 0LL);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v21 = *SchedulerAssist;
    do
    {
      v22 = v21;
      LODWORD(v22) = v21 & 0xFFDFFFFF;
      v23 = v21;
      v21 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v21 & 0xFFDFFFFF, v21);
    }
    while ( v23 != v21 );
    if ( (v21 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v22, SchedulerAssist);
    }
  }
  _enable();
LABEL_31:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v6;
}
