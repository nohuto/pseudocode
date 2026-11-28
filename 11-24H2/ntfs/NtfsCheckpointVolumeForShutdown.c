/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x140228D8C
 * Callers:
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 */

char __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x11u);
  NtfsAcquireAllFiles(a1, a2, 47LL);
  NtfsCheckpointVolume((int)a1, 0, 4, *(_QWORD *)(a2 + 824));
  return NtfsReleaseAllFiles(a1, a2, 46LL);
}
