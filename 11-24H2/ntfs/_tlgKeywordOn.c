/*
 * XREFs of _tlgKeywordOn @ 0x1400361A0
 * Callers:
 *     EfspCanOffloadCrypto @ 0x14003587C (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1400392C8 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1400B8334 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1400FDBD4 (NtfsTelemetryBypassIoEnable.c)
 *     NtfsTelemetryCompactFrs @ 0x1400FDE88 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1400FE060 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1400FE6C8 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryDismountBegin @ 0x1400FE8F0 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1400FEA1C (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedEncryption @ 0x1400FEB70 (NtfsTelemetryFailedEncryption.c)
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
 *     EdpEnforcementLog_FileAccessDenied @ 0x1401304A4 (EdpEnforcementLog_FileAccessDenied.c)
 *     EfspPostCreate @ 0x14014BAEC (EfspPostCreate.c)
 *     EfsOpenFile @ 0x14014D920 (EfsOpenFile.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E7A0 (EfsGetFileAndStreamTransition.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     NtfsTelemetryCreateFile @ 0x1402047F0 (NtfsTelemetryCreateFile.c)
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14022082C (NtfsTelemetryCompression.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x14026B020 (EdpEnforcementLog_AutomaticEncryption.c)
 *     NtfsTelemetryQueryFileLayout @ 0x14026B988 (NtfsTelemetryQueryFileLayout.c)
 *     EfspClipSpDecryptFek @ 0x140273D74 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A0FC (EfsGenerateKeyClient.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B9F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryTxf @ 0x1402835F0 (NtfsTelemetryTxf.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1402858E4 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     NtfsTelemetryBadReparse @ 0x140287214 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryMount @ 0x14028AC34 (NtfsTelemetryMount.c)
 *     NtfsTelemetryPinFile @ 0x140299434 (NtfsTelemetryPinFile.c)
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
