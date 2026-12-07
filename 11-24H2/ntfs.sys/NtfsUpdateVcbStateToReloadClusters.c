/*
 * XREFs of NtfsUpdateVcbStateToReloadClusters
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateVcbStateToReloadClusters(_QWORD *a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80u);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  }
  return NtfsPurgeFileRecordCache((__int64)a1);
}
