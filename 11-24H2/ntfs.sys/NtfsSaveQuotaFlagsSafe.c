/*
 * XREFs of NtfsSaveQuotaFlagsSafe
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlags
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2A151Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 2757915LL);
  }
  NtfsSaveQuotaFlags((_LIST_ENTRY *)a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 12) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  NtfsReleaseVcb(a1, a2);
}
