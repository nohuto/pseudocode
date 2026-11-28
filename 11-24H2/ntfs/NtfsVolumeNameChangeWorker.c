/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1400E8280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 96), a3);
}
