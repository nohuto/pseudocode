/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x140001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     EfspCanOffloadCrypto @ 0x14003587C (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1400392C8 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1400B8334 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryCompactFrs @ 0x1400FDE88 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1400FE060 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1400FE6C8 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryDismountBegin @ 0x1400FE8F0 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1400FEA1C (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedMount @ 0x1400FEDD8 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400FF2E8 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1400FFFCC (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1401000F4 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1401001F4 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x140100ED4 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x140101550 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x14010164C (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x14010190C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x140101BC0 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x140101E00 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1401021AC (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x14010280C (NtfsTelemetryVolumeSizeChange.c)
 *     EEL_DplStateChange_WriteEvent @ 0x140130188 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x140130250 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1401302EC (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x140130428 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x140130AB0 (EdpEnforcementLog_FileRequiresEncryption.c)
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 *     EfsOpenFile @ 0x14014D840 (EfsOpenFile.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E6C0 (EfsGetFileAndStreamTransition.c)
 *     NtfsTelemetryCreateFile @ 0x140204710 (NtfsTelemetryCreateFile.c)
 *     EfspFileRequiresEncryption @ 0x140216F44 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14022074C (NtfsTelemetryCompression.c)
 *     NtfsTelemetryQueryFileLayout @ 0x14026B8A8 (NtfsTelemetryQueryFileLayout.c)
 *     EfspClipSpDecryptFek @ 0x140273C94 (EfspClipSpDecryptFek.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     EEL_EtwEventHandler @ 0x1402805B0 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryTxf @ 0x140283510 (NtfsTelemetryTxf.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x140285804 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     NtfsTelemetryBadReparse @ 0x140287134 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryMount @ 0x14028AB54 (NtfsTelemetryMount.c)
 *     NtfsTelemetryPinFile @ 0x140299354 (NtfsTelemetryPinFile.c)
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
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *v7;
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
