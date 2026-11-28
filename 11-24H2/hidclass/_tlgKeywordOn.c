/*
 * XREFs of _tlgKeywordOn @ 0x18001A324
 * Callers:
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x18000CF1C (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000EA5C (TraceLoggingIrpCreateFailed.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001AAF8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingInputSuppressionEntry @ 0x18001DDD4 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingRevisionMismatch @ 0x18001E490 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001E6F8 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E93C (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001EB94 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x18001ECBC (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001ED80 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x18001EE68 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x18001F33C (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x18001FC40 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x18001FCBC (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x18001FD80 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingWppRecorderFailed @ 0x18001FDFC (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x180020518 (TraceLoggingZwOpenKeyFailed.c)
 *     TlgAggrSecureReadIoctl @ 0x180020A9C (TlgAggrSecureReadIoctl.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x180020BAC (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800225AC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1800231E4 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x180023260 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x180023454 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingParserError @ 0x1800234F0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1800235D4 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingAddDeviceFailed @ 0x1800251B8 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x18002527C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1800253B8 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1800254D0 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1800255C0 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1800256A0 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x180025858 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x180025E84 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x180026398 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800269DC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x180027468 (TraceLoggingDeviceResetNotificationFailed.c)
 *     LookUpTableFlushComplete @ 0x180037008 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
