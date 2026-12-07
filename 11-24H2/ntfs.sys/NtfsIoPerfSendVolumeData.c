/*
 * XREFs of NtfsIoPerfSendVolumeData
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     IoPerfSummarizeEntityData
 *     NtfsIoPerfWriteIoSummaryToEventLog
 *     NtfsIoPerfWriteSummaryToLocalTracing
 *     NtfsTelemetrySendVolumePerfData
 */

void __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 10496) && IoPerfSummaryContext )
  {
    IoPerfSummarizeEntityData(a2 + 10496);
    if ( byte_140098C18 )
    {
      NtfsTelemetrySendVolumePerfData(a1, a2);
    }
    if ( byte_140098C58 )
    {
      NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
    }
    if ( byte_140098C98 )
    {
      NtfsIoPerfWriteSummaryToLocalTracing(a1, a2);
    }
  }
}
