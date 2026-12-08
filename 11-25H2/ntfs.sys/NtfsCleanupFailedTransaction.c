/*
 * XREFs of NtfsCleanupFailedTransaction
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCommonClose
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsPostRequest
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsWriteLog
 * Callees:
 *     NtfsDeallocateRecordsComplete
 *     NtfsFreeRestartTableIndex
 *     NtfsProcessNewLengthQueue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // r14
  _OWORD *v5; // r15
  __int64 v6; // rbx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 i; // [rsp+28h] [rbp-40h]
  unsigned int *v12; // [rsp+78h] [rbp+10h]
  char *v13; // [rsp+80h] [rbp+18h]

  v13 = 0LL;
  v12 = (unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 160) != a1 + 160 )
    {
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  v4 = (char *)(a1 + 224);
  for ( i = a1 + 224; ; i = v9 )
  {
    v5 = v4 + 8;
    v6 = *((_QWORD *)v4 + 1);
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      v7 = v4 + 24;
      if ( (*((_DWORD *)v4 + 6) & 0x3000) != 0 )
      {
        *(_DWORD *)(v6 + 4) &= ~0x4000u;
        v4 = (char *)i;
      }
      *(_DWORD *)(*(_QWORD *)(v6 + 296) + 248LL) &= ~*v7;
      v8 = *(_QWORD *)(v6 + 296);
      if ( *(_DWORD *)(v8 + 248) )
      {
        *(_DWORD *)(v8 + 252) |= *((_DWORD *)v4 + 7);
      }
      else
      {
        *(_DWORD *)(v8 + 252) = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      if ( v4 == (char *)(a1 + 224) )
      {
        *v5 = 0LL;
        v5[1] = 0LL;
      }
      else
      {
        *(_QWORD *)v13 = *(_QWORD *)v4;
        ExFreePoolWithTag(v4, 0);
        v4 = v13;
      }
    }
    v9 = *(_QWORD *)v4;
    if ( !*(_QWORD *)v4 )
    {
      break;
    }
    v13 = v4;
    v4 = *(char **)v4;
  }
  if ( *v12 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      NtfsProcessNewLengthQueue(a1, 1, a3);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a1 + 96) + 1064LL, *v12);
    v10 = *(_QWORD *)(a1 + 96);
    if ( !*(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v10 + 1400), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL));
    *v12 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 10688LL));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
}
