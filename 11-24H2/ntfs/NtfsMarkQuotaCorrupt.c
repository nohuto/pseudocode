/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x140206404
 * Callers:
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 *     NtfsGetRemainingQuota @ 0x1402ADDB0 (NtfsGetRemainingQuota.c)
 * Callees:
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205FA8 (NtfsPostRepairQuotaIndex.c)
 */

void __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v3; // esi
  int v4; // eax

  v3 = a1;
  if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v4 = *(_DWORD *)(a2 + 4504);
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  *(_DWORD *)(a2 + 4504) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  NtfsPostRepairQuotaIndex(v3, a2);
}
