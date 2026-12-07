/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EfsDecryptFekClient
 *     EfsGenerateKeyClient
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfsOpenFile
 *     EfspCanOffloadCrypto
 *     EfspClipSpDecryptFek
 *     EfspFileRequiresEncryption
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspPostCreate
 *     EfspTraceLogAssert
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     NtfsCheckpointAllVolumes
 *     NtfsIoPerfWriteSummaryToLocalTracing
 *     NtfsTelemetryBadReparse
 *     NtfsTelemetryBypassIoEnable
 *     NtfsTelemetryCompactFrs
 *     NtfsTelemetryCompression
 *     NtfsTelemetryCorruption
 *     NtfsTelemetryCreateFile
 *     NtfsTelemetryDeleteReparse
 *     NtfsTelemetryDismountBegin
 *     NtfsTelemetryDismountEnd
 *     NtfsTelemetryFailedEncryption
 *     NtfsTelemetryFailedMount
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryHardLinkWithNoAccessFailed
 *     NtfsTelemetryIoPerformanceDisabled
 *     NtfsTelemetryMount
 *     NtfsTelemetryPageFileEndOfFileSize
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPinFile
 *     NtfsTelemetryQueryFileLayout
 *     NtfsTelemetryQueryVolumeNumaInfo
 *     NtfsTelemetrySendVolumePerfData
 *     NtfsTelemetrySurpriseRemoveEvent
 *     NtfsTelemetryTxf
 *     NtfsTelemetryUsnCreate
 *     NtfsTelemetryUsnDelete
 *     NtfsTelemetryUsnDeleteWorkerCompleted
 *     NtfsTelemetryUsnEnableRanges
 *     NtfsTelemetryVolumeInfo
 *     NtfsTelemetryVolumeInfoCritical
 *     NtfsTelemetryVolumeSizeChange
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
  {
    return 1;
  }
  return v2;
}
