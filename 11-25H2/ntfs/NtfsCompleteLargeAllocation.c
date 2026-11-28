/*
 * XREFs of NtfsCompleteLargeAllocation @ 0x1400CD4B4
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1401EBF1C (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  void *v10; // r14
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  int v13; // edi
  __int64 v14; // r9
  _FILE_OBJECT *v15; // rbx
  __int64 FileInformation; // [rsp+50h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(void **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = 0LL;
  NtfsReleaseAllResources(a1);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = *(_QWORD *)(a2 + 184);
  FileInformation = *(_QWORD *)(a2 + 88);
  v12 = IoSetInformation(*(PFILE_OBJECT *)(v11 + 48), FileAllocationInformation, 8u, &FileInformation);
  v13 = v12;
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v12, 0xA54D6u);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 < 0 )
  {
    v15 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*((_QWORD *)v15 + 2) + 8LL), v15);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 184), 0LL, 5);
    TxfCleanupIsoSnapshots(v10);
    v14 = a5;
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( a3 )
      {
        ++*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
        ClearFlagInterlocked((unsigned int *)(a3 + 4), 1);
        if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) &= ~0x20u;
      }
    }
    else
    {
      ClearFlagInterlocked((unsigned int *)(a4 + 200), 2);
    }
    if ( (a6 & 4) != 0 )
      SetFlagInterlocked((unsigned int *)(v14 + 4), 0x40000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  }
  return (unsigned int)v13;
}
