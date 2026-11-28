/*
 * XREFs of FsLibIoFailureCleanupSummary @ 0x14028AC08
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1401001F4 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x140100B68 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoFailureCleanupSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
