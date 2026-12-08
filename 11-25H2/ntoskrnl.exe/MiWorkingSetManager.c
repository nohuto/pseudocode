/*
 * XREFs of MiWorkingSetManager
 * Callers:
 *     KeBalanceSetManager
 *     MiPartitionWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExQueueWorkItem
 *     KePulseEvent
 *     KeSetEvent
 *     memset_0
 *     MiAdjustCachedStacks
 *     MiAdjustModifiedPageLoad
 *     MiAdjustPteBins
 *     MiCheckLogPinDriverAddresses
 *     MiCheckTrimUnusedPageFileRegions
 *     MiEmptyDecayClusterTimers
 *     MiFreeDeferredAcceleratorPool
 *     MiFreeUnusedSlabPages
 *     MiLogPeriodicTelemetry
 *     MiProcessWorkingSets
 *     MiPruneProcessLargePageCaches
 *     MiQueueExtentPfnDeletion
 *     MiReclaimUnusedUltraMdlMaps
 *     MiReleaseSpinLockExclusive
 *     MiReleaseSystemCacheView
 *     MiScanPagefiles
 *     MiScheduleZeroPageThreads
 *     MiSignalLargePageRebuild
 *     MiWakeZeroingThreads
 */

LARGE_INTEGER __fastcall MiWorkingSetManager(__int64 a1, int a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  __int64 *v8; // r8
  __int64 v9; // rcx
  __int64 *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r10
  int v13; // eax
  int v14; // ebp
  char v15; // al
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  KIRQL v19; // r15
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  char v24; // di
  struct _KTHREAD *CurrentThread; // rax
  KIRQL v26; // di
  _BYTE v27[4]; // [rsp+20h] [rbp-A8h] BYREF
  char v28; // [rsp+24h] [rbp-A4h]

  memset_0(v27, 0, 0x70uLL);
  v4 = *(_QWORD *)(a1 + 17600);
  if ( !*(_QWORD *)(v4 + 88) )
  {
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)(v4 + 88) = CurrentThread;
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x2000u;
  }
  if ( !*(_DWORD *)(a1 + 16944) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = v5 + 57216LL * (unsigned __int16)KeNumberNodes;
    while ( v5 < v6 )
    {
      if ( !*(_BYTE *)(v5 + 15296) )
      {
        v11 = 0LL;
        v8 = MiPageSizes;
        v10 = (__int64 *)(v5 + 16);
        v12 = 3LL;
        do
        {
          v7 = *v8++;
          v9 = *v10;
          v10 += 160;
          v11 += v7 * v9;
          --v12;
        }
        while ( v12 );
        if ( (unsigned __int64)(v11 + *(_QWORD *)(v5 + 3856)) >= 0x40 )
        {
          v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 15280));
          if ( *(_QWORD *)(v5 + 15272) )
          {
            if ( !*(_BYTE *)(v5 + 15296) )
            {
              v20 = *(_QWORD *)(v5 + 15272);
              *(_BYTE *)(v5 + 15296) = 1;
              MiWakeZeroingThreads(v20);
            }
          }
          MiReleaseSpinLockExclusive((_DWORD *)(v5 + 15280), v19);
        }
      }
      v5 += 57216LL;
    }
  }
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    MiReclaimUnusedUltraMdlMaps();
    MiFreeDeferredAcceleratorPool();
    MiCheckLogPinDriverAddresses();
    if ( stru_140E30128.Header.SignalState )
    {
      if ( byte_140E303D2 == 1 && ((unsigned __int8)MiFlags & 0x30u) >= 0x20 )
      {
        v26 = ExAcquireSpinLockExclusive(dword_140E3AA20);
        if ( byte_140E303D2 == 1 )
        {
          stru_140E30400.Parameter = 0LL;
          stru_140E30400.List.Flink = 0LL;
          stru_140E30400.WorkerRoutine = (void (__fastcall *)(void *))MiBadPageSignaler;
          byte_140E303D2 = 2;
          ExQueueWorkItem(&stru_140E30400, DelayedWorkQueue);
        }
        MiReleaseSpinLockExclusive(dword_140E3AA20, v26);
      }
    }
  }
  MiEmptyDecayClusterTimers(a1);
  MiFreeUnusedSlabPages(a1);
  MiPruneProcessLargePageCaches(a1, 1);
  MiReleaseSystemCacheView(a1, 0LL);
  v13 = *(_DWORD *)(v4 + 32) + 1;
  *(_DWORD *)(v4 + 32) = v13;
  if ( v13 == *(_DWORD *)(v4 + 36) )
  {
    v21 = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v4 + 32) = 0;
    v22 = ((_BYTE)v21 + 1) & 0xF;
    *(_DWORD *)(v4 + 24) = v22;
    v23 = ((_BYTE)v22 - 8) & 0xF;
    if ( *(_QWORD *)(88 * (v23 + 64) + a1) )
    {
      KeSetEvent((PRKEVENT)(a1 + 8 * (v23 + 2 * (v23 + 457))), 0, 0);
    }
  }
  if ( (ULONG *)a1 == &MiSystemPartition && !a2 )
  {
    KePulseEvent(&Event, 0, 0);
  }
  MiLogPeriodicTelemetry((ULONG *)a1);
  v28 = 1;
  v14 = 0;
  MiProcessWorkingSets(a1, (__int64)v27);
  v15 = v28;
  if ( v28 != 1 )
  {
    v24 = 1;
    do
    {
      if ( v15 == 3 )
      {
        break;
      }
      if ( v24 == v15 )
      {
        v28 = 3;
        ++*(_DWORD *)(v4 + 504);
      }
      else
      {
        MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 264), *(_DWORD *)(v4 + 120));
        ++*(_DWORD *)(v4 + 500);
        MiScanPagefiles(a1);
        v14 = 1;
      }
      v24 = v28;
      MiProcessWorkingSets(a1, (__int64)v27);
      v15 = v28;
    }
    while ( v28 != 1 );
  }
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    MiAdjustPteBins();
    if ( byte_140E2D882 )
    {
      MiQueueExtentPfnDeletion(0LL);
    }
  }
  MiAdjustCachedStacks(a1, 0);
  if ( !v14 )
  {
    MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 264), *(_DWORD *)(v4 + 120));
    MiScanPagefiles(a1);
  }
  MiCheckTrimUnusedPageFileRegions(a1);
  v16 = *(_QWORD *)(a1 + 19392);
  v17 = *(_QWORD *)(a1 + 19616);
  if ( v16 > v17 && v16 - v17 >= 0x320 )
  {
    KeSetEvent((PRKEVENT)(a1 + 840), 0, 0);
  }
  MiSignalLargePageRebuild(a1);
  return MiScheduleZeroPageThreads(a1);
}
