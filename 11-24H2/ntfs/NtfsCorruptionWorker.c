/*
 * XREFs of NtfsCorruptionWorker @ 0x1400CB380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1400FE060 (NtfsTelemetryCorruption.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1402372A8 (NtfsEventLogCorruption.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // r8

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0LL);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2160)) )
  {
    LOBYTE(v6) = 1;
    NtfsAcquireSharedVcb(a1, v4, v6);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    NtfsEventLogCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    NtfsReleaseVcb(a1, v4);
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
