/*
 * XREFs of ExRaiseAccessViolation
 * Callers:
 *     BuildQueryDirectoryIrp
 *     DifExRaiseAccessViolationWrapper
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     KeUserModeCallback
 *     NtAlpcQueryInformation
 *     NtAlpcQueryInformationMessage
 *     NtGetCompleteWnfStateSubscription
 *     NtPrivilegeCheck
 *     NtQueryEvent
 *     NtQueryKey
 *     NtQueryLicenseValue
 *     NtQueryObject
 *     NtQuerySection
 *     NtQuerySecurityAttributesToken
 *     NtQuerySecurityObject
 *     NtQuerySymbolicLinkObject
 *     NtQueryVolumeInformationFile
 *     NtQueryWnfStateData
 *     NtRemoveIoCompletionEx
 *     NtSubscribeWnfStateChange
 *     PiCMReturnBufferResultData
 *     PiCMReturnHandleResultData
 *     PiControlCopyUserModeCallersBuffer
 *     ProbeForWrite
 *     RtlpWriteExtendedContext
 *     sub_14090C574
 * Callees:
 *     RtlRaiseStatus
 */

void __noreturn ExRaiseAccessViolation(void)
{
  RtlRaiseStatus(STATUS_ACCESS_VIOLATION);
}
