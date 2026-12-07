/*
 * XREFs of PsGetCurrentThreadProcess
 * Callers:
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoAccessCheckOnKCB
 *     CmpDoParseKey
 *     CmpIsSystemEntity
 *     CmpPublishEventForPcaResolver
 *     CmpReportAuditVirtualizationEvent
 *     CmQueryKey
 *     NtAlertMultipleThreadByThreadId
 *     PopDiagTracePolicyInitiatePowerActionApiCall
 *     PopDiagTracePowerSettingRegistration
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditFipsCryptoSelftests
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 * Callees:
 *     <none>
 */

_KPROCESS *PsGetCurrentThreadProcess()
{
  return KeGetCurrentThread()->Process;
}
