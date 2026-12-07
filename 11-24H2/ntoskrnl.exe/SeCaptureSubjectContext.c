/*
 * XREFs of SeCaptureSubjectContext
 * Callers:
 *     CmFcInitSystem2
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpLogHiveFileInaccessible
 *     CmpNotifyChangeKey
 *     CmpSetKeySecurity
 *     CmSetValueKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCheckLoggerControlAccess
 *     EtwpFindOrCreateGuidEntry
 *     EtwpRegisterUMProvider
 *     ExIsRestrictedCaller
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfValidatePubSubPreconditions
 *     FsRtlpOplockTryPrepForAckTimeout
 *     IoCheckRedirectionTrustLevel
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopAllocRealFileObject
 *     IopGetDeviceInterfaces
 *     NtCloseObjectAuditAlarm
 *     NtCreateEvent
 *     NtCreateLowBoxToken
 *     NtDeleteKey
 *     NtDeleteObjectAuditAlarm
 *     NtDeleteValueKey
 *     NtDeleteWnfStateName
 *     NtDuplicateToken
 *     NtImpersonateAnonymousToken
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtQueryInformationToken
 *     NtQueryWnfStateData
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetInformationToken
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObCloseHandleTableEntry
 *     ObCreateObject
 *     ObInitProcess
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiAuIsLocalSystem
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryCreate
 *     PiPnpRtlObjectEventWorker
 *     PipProcessStartPhase3
 *     PiUEventApplyAdditionalFilters
 *     PiUEventHandleRegistration
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PspInsertProcess
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspSinglePrivCheck
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlIsSandboxedToken
 *     RtlpSetSecurityObject
 *     SeAccessCheckByType
 *     SeAdjustAntiTamperCreatorAccess
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAssignPrimaryToken
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditPlugAndPlay
 *     SeAuditProcessCreation
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCheckPrivilegedObject
 *     SeCloseObjectAuditAlarm
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeOperationAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SepCheckCreateAppContainer
 *     SepCreateAppContainerToken
 *     SepFilterToken
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     sub_14097B2F0
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

void __stdcall SeCaptureSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  void *v4; // rbp
  _QWORD *v5; // rax
  struct _KTHREAD *v6; // r14

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  SubjectContext->ProcessAuditId = *(PVOID *)(Process + 464);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v6 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v6);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v4 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v4, 'uSeS');
      SubjectContext->ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v4 = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v6);
  }
  else
  {
    v4 = 0LL;
  }
  SubjectContext->ClientToken = v4;
  v5 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  SubjectContext->PrimaryToken = v5;
  if ( SeTokenLeakTracking )
  {
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
}
