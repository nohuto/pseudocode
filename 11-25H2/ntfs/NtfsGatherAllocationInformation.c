/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1401950C8
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetCallersUserId @ 0x1400EA3EC (NtfsGetCallersUserId.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401CDA90 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsGetRemainingQuota @ 0x1402ADD20 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformation(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r15
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10, 2u);
  *a3 = *(_QWORD *)(a2 + 296);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v10 = *(_QWORD *)(a2 + 328) + (*(__int64 *)(a2 + 328) >> 8) + *(_QWORD *)(a2 + 6368);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v11 = *(_QWORD *)(a2 + 304) - v10;
  *a4 = v11;
  if ( v11 < 0 )
  {
    *a4 = 0LL;
    v11 = 0LL;
  }
  *a5 = v11;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v15 || !*(_DWORD *)(v15 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    if ( *a4 )
      *a4 = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      *a3 = 0LL;
  }
  v12 = *(_DWORD *)(a2 + 24);
  if ( (v12 & 0x200) != 0 && (v12 & 0x20000000) != 0 && dword_140099978 < 0 )
  {
    v16[0] = 0LL;
    v13 = *(_QWORD *)(a2 + 288) - (v10 + *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304));
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, v16);
    v14 = v13 + v16[0];
    if ( v13 + v16[0] < *a5 )
    {
      *a5 = v14;
      if ( *a4 > v14 )
        *a4 = v14;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), 0);
}
