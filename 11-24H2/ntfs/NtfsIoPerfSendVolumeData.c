/*
 * XREFs of NtfsIoPerfSendVolumeData @ 0x14022B8B0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x140100ED4 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228F30 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     IoPerfSummarizeEntityData @ 0x140229FB8 (IoPerfSummarizeEntityData.c)
 */

void __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 10496) && IoPerfSummaryContext )
  {
    IoPerfSummarizeEntityData(a2 + 10496);
    if ( byte_140098C18 )
      NtfsTelemetrySendVolumePerfData(a1, a2);
    if ( byte_140098C58 )
      NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
    if ( byte_140098C98 )
      NtfsIoPerfWriteSummaryToLocalTracing(a1, a2);
  }
}
