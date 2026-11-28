/*
 * XREFs of NtfsReleaseFcbTable @ 0x140213BF0
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400354B8 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsConstructFilePath @ 0x14004D664 (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFcbTable(__int64 a1, __int64 a2)
{
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
