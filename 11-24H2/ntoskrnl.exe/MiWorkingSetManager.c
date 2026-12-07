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
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  KIRQL v21; // r15
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  char v26; // di
  struct _KTHREAD *CurrentThread; // rax
  KIRQL v28; // di
  _BYTE v29[4]; // [rsp+20h] [rbp-A8h] BYREF
  char v30; // [rsp+24h] [rbp-A4h]

  memset_0(v29, 0, 0x70uLL);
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
          v21 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 15280));
          if ( *(_QWORD *)(v5 + 15272) )
          {
            if ( !*(_BYTE *)(v5 + 15296) )
            {
              v22 = *(_QWORD *)(v5 + 15272);
              *(_BYTE *)(v5 + 15296) = 1;
              MiWakeZeroingThreads(v22);
            }
          }
          MiReleaseSpinLockExclusive((_DWORD *)(v5 + 15280), v21);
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
    if ( stru_140E30028.Header.SignalState )
    {
      if ( byte_140E302D2 == 1 && ((unsigned __int8)MiFlags & 0x30u) >= 0x20 )
      {
        v28 = ExAcquireSpinLockExclusive(dword_140E3A920);
        if ( byte_140E302D2 == 1 )
        {
          stru_140E30300.Parameter = 0LL;
          stru_140E30300.List.Flink = 0LL;
          stru_140E30300.WorkerRoutine = (void (__fastcall *)(void *))MiBadPageSignaler;
          byte_140E302D2 = 2;
          ExQueueWorkItem(&stru_140E30300, DelayedWorkQueue);
        }
        MiReleaseSpinLockExclusive(dword_140E3A920, v28);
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
    v23 = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v4 + 32) = 0;
    v24 = ((_BYTE)v23 + 1) & 0xF;
    *(_DWORD *)(v4 + 24) = v24;
    v25 = ((_BYTE)v24 - 8) & 0xF;
    if ( *(_QWORD *)(88 * (v25 + 64) + a1) )
    {
      KeSetEvent((PRKEVENT)(a1 + 8 * (v25 + 2 * (v25 + 457))), 0, 0);
    }
  }
  if ( (ULONG *)a1 == &MiSystemPartition && !a2 )
  {
    KePulseEvent(&Event, 0, 0);
  }
  MiLogPeriodicTelemetry((ULONG *)a1);
  v30 = 1;
  v14 = 0;
  MiProcessWorkingSets(a1, (__int64)v29);
  v15 = v30;
  if ( v30 != 1 )
  {
    v26 = 1;
    do
    {
      if ( v15 == 3 )
      {
        break;
      }
      if ( v26 == v15 )
      {
        v30 = 3;
        ++*(_DWORD *)(v4 + 504);
      }
      else
      {
        MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 264), *(_DWORD *)(v4 + 120));
        ++*(_DWORD *)(v4 + 500);
        MiScanPagefiles(a1);
        v14 = 1;
      }
      v26 = v30;
      MiProcessWorkingSets(a1, (__int64)v29);
      v15 = v30;
    }
    while ( v30 != 1 );
  }
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    MiAdjustPteBins();
    if ( byte_140E2D782 )
    {
      MiQueueExtentPfnDeletion(0LL, v16, v17);
    }
  }
  MiAdjustCachedStacks(a1, 0);
  if ( !v14 )
  {
    MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 264), *(_DWORD *)(v4 + 120));
    MiScanPagefiles(a1);
  }
  MiCheckTrimUnusedPageFileRegions(a1);
  v18 = *(_QWORD *)(a1 + 19392);
  v19 = *(_QWORD *)(a1 + 19616);
  if ( v18 > v19 && v18 - v19 >= 0x320 )
  {
    KeSetEvent((PRKEVENT)(a1 + 840), 0, 0);
  }
  MiSignalLargePageRebuild(a1);
  return MiScheduleZeroPageThreads(a1);
}
