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
 *     EdpEnforcementLog_FileAccessDenied @ 0x140130428 (EdpEnforcementLog_FileAccessDenied.c)
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 *     EfsOpenFile @ 0x14014D840 (EfsOpenFile.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E6C0 (EfsGetFileAndStreamTransition.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E760 (NtfsCheckpointAllVolumes.c)
 *     NtfsTelemetryCreateFile @ 0x140204710 (NtfsTelemetryCreateFile.c)
 *     EfspFileRequiresEncryption @ 0x140216F44 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14022074C (NtfsTelemetryCompression.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x14026AF40 (EdpEnforcementLog_AutomaticEncryption.c)
 *     NtfsTelemetryQueryFileLayout @ 0x14026B8A8 (NtfsTelemetryQueryFileLayout.c)
 *     EfspClipSpDecryptFek @ 0x140273C94 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x140279CB4 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A01C (EfsGenerateKeyClient.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryTxf @ 0x140283510 (NtfsTelemetryTxf.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x140285804 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     NtfsTelemetryBadReparse @ 0x140287134 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryMount @ 0x14028AB54 (NtfsTelemetryMount.c)
 *     NtfsTelemetryPinFile @ 0x140299354 (NtfsTelemetryPinFile.c)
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
