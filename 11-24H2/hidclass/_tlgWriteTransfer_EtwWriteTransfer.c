/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x180001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     GetReportIdentifier @ 0x1800021F0 (GetReportIdentifier.c)
 *     HidpWriteReport @ 0x180005500 (HidpWriteReport.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     HidpGetSetReport @ 0x180009CA0 (HidpGetSetReport.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000AA74 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x18000CF1C (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000EA5C (TraceLoggingIrpCreateFailed.c)
 *     HidpProcessInterruptReport @ 0x180011750 (HidpProcessInterruptReport.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x18001297C (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingIdleConfiguration @ 0x180019204 (TraceLoggingIdleConfiguration.c)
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
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  UserData->Ptr = *(_QWORD *)(a1 + 8);
  UserData->Size = **(unsigned __int16 **)(a1 + 8);
  UserData[1].Ptr = (unsigned __int64)v7;
  UserData->Reserved = 2;
  UserData[1].Size = *v7;
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
