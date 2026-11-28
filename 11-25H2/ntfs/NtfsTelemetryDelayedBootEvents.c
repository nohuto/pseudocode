/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1400FE6B0
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x14019E760 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1401000F4 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
