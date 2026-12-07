/*
 * XREFs of NtfsMarkQuotaCorrupt
 * Callers:
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsPrepareForDelete
 *     NtfsUpdateFileQuota
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     NtfsLogEvent
 *     NtfsPostRepairQuotaIndex
 */

void __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
  {
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v4 = *(_DWORD *)(a2 + 4504);
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  *(_DWORD *)(a2 + 4504) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  NtfsPostRepairQuotaIndex(a1, a2);
}
