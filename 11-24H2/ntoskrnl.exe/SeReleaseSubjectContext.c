/*
 * XREFs of SeReleaseSubjectContext
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CmFcInitSystem2
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpDeleteKeyObject
 *     CmpFlushNotify
 *     CmpLogHiveFileInaccessible
 *     CmpPerformUnloadKey
 *     CmpSetKeySecurity
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmSetValueKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCheckLoggerControlAccess
 *     EtwpFindOrCreateGuidEntry
 *     EtwpIsRegEntryAllowed
 *     EtwpRegisterUMProvider
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExIsRestrictedCaller
 *     ExpCheckWakeTimerAccess
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfValidatePubSubPreconditions
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlpOplockTryPrepForAckTimeout
 *     IoCheckRedirectionTrustLevel
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopAllocRealFileObject
 *     IopGetDeviceInterfaces
 *     IopXxxControlFile
 *     MiIsUserQueryVmCallerTrusted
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
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationToken
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObCloseHandleTableEntry
 *     ObCreateObject
 *     ObInitProcess
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     ObpVerifyCreatorAccessCheck
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiAuIsLocalSystem
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryRelease
 *     PiPnpRtlObjectEventRelease
 *     PipProcessStartPhase3
 *     PiUEventApplyAdditionalFilters
 *     PiUEventFreeClientRegistrationContext
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PspInsertProcess
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspJobDelete
 *     PspSetQuotaLimits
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
 *     SeComputeMandatoryDeniedAccess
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
 *     VfUtilIsLocalSystem
 *     WdipAccessCheck
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 */

void __stdcall SeReleaseSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  PACCESS_TOKEN v2; // r8
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v5; // rtt
  PACCESS_TOKEN ClientToken; // rcx
  _QWORD *PrimaryToken; // rax

  if ( SeTokenLeakTracking )
  {
    PrimaryToken = SubjectContext->PrimaryToken;
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v2 = SubjectContext->PrimaryToken;
  Process = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&Process[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
  do
  {
    if ( ((unsigned __int64)v2 ^ ActiveProcessors) >= 0xF )
    {
      ObfDereferenceObjectWithTag(v2, 'uSeS');
      goto LABEL_7;
    }
    v5 = ActiveProcessors;
    ActiveProcessors = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&Process[1].ActiveProcessors,
                         ActiveProcessors + 1,
                         ActiveProcessors);
  }
  while ( v5 != ActiveProcessors );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)v2 - 3, 0, 1u, 0x75536553u);
  }
LABEL_7:
  ClientToken = SubjectContext->ClientToken;
  SubjectContext->PrimaryToken = 0LL;
  if ( ClientToken )
  {
    ObfDereferenceObjectWithTag(ClientToken, 'uSeS');
  }
  SubjectContext->ClientToken = 0LL;
}
