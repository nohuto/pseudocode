/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x14029A5CC
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1400BAE04 (NtfsQueryFsFullSizeInfoEx.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetCallersUserId @ 0x1400EA3EC (NtfsGetCallersUserId.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401CDB70 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsGetRemainingQuota @ 0x1402ADDB0 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformationEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // r12
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // r8

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10, 2u);
  v7 = *(_QWORD *)(a2 + 296);
  *a3 = v7;
  a3[3] = v7;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10792), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  a3[7] = *(_QWORD *)(a2 + 328) + (*(__int64 *)(a2 + 328) >> 8) + *(_QWORD *)(a2 + 6368);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  a3[8] = *(_QWORD *)(a2 + 11288);
  ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
  a3[6] = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  v8 = a3[7];
  v9 = *(_QWORD *)(a2 + 304) - v8;
  a3[1] = v9;
  a3[4] = v9;
  v10 = v8 + *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v11 || !*(_DWORD *)(v11 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    if ( a3[4] )
      a3[4] = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      a3[3] = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20000200) == 0x20000200 )
  {
    a3[9] = *(_QWORD *)(a2 + 288) - v10;
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, a3 + 10);
    v12 = a3[10] + a3[9];
    if ( v12 < a3[1] )
    {
      a3[1] = v12;
      v13 = a3[7];
      a3[2] = *(_QWORD *)(a2 + 304) - v12 - v13;
      if ( a3[4] > v12 )
      {
        a3[4] = v12;
        a3[5] = a3[3] - a3[6] - v12 - v13;
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), 0);
}
