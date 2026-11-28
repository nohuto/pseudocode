/*
 * XREFs of NtfsIoPerfSendVolumeData @ 0x14022B7D0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x140100ED4 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228E50 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     IoPerfSummarizeEntityData @ 0x140229ED8 (IoPerfSummarizeEntityData.c)
 */

void __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 10496) && IoPerfSummaryContext )
  {
    IoPerfSummarizeEntityData(a2 + 10496);
    if ( byte_140098BD8 )
      NtfsTelemetrySendVolumePerfData(a1, a2);
    if ( byte_140098C18 )
      NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
    if ( byte_140098C58 )
      NtfsIoPerfWriteSummaryToLocalTracing(a1, a2);
  }
}
