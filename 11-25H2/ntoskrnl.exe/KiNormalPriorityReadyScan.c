/*
 * XREFs of KiNormalPriorityReadyScan
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadyThread
 *     KiInsertDeferredReadyList
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromReadyQueue
 *     KiScanSharedReadyThreads
 *     KiSetPriorityBoost
 *     KiShouldScanLocalReadyQueue
 *     KiShouldScanSharedReadyQueue
 */

__int64 __fastcall KiNormalPriorityReadyScan(struct _KPRCB *a1)
{
  struct _KPRCB *v2; // rcx
  __int64 SharedReadyQueue; // rdx
  __int64 result; // rax
  struct _KPRCB *v5; // rcx
  unsigned int v6; // edi
  _LIST_ENTRY *DispatcherReadyListHead; // rdx
  unsigned int NormalPriorityQueueIndex; // ecx
  unsigned int v9; // ebp
  unsigned int v10; // edi
  unsigned int v11; // eax
  int v12; // edi
  int v13; // r15d
  _LIST_ENTRY *v14; // r12
  _LIST_ENTRY *Flink; // r14
  __int64 p_Blink; // rsi
  bool v17; // cl
  bool v18; // zf
  _LIST_ENTRY *v19; // r13
  int v20; // ebp
  int v21; // r13d
  int v22; // r12d
  struct _SINGLE_LIST_ENTRY *Next; // rsi
  unsigned int v24; // eax
  unsigned int v25; // r12d
  __int64 v26; // rdi
  char v27; // r14
  struct _SINGLE_LIST_ENTRY *v28; // rcx
  unsigned int v29; // ebp
  int v30; // ebp
  unsigned int v31; // r15d
  int v32; // [rsp+34h] [rbp-64h]
  char v33; // [rsp+38h] [rbp-60h]
  unsigned int v34; // [rsp+3Ch] [rbp-5Ch]
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  struct _SINGLE_LIST_ENTRY v36; // [rsp+48h] [rbp-50h] BYREF
  __int128 v37; // [rsp+50h] [rbp-48h]
  int v38; // [rsp+A8h] [rbp+10h]
  unsigned int v39; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v40; // [rsp+B0h] [rbp+18h]
  int v41; // [rsp+B8h] [rbp+20h]

  v35 = 0LL;
  if ( (unsigned int)KiShouldScanSharedReadyQueue(a1) )
  {
    SharedReadyQueue = (__int64)v2->SharedReadyQueue;
    if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x300) != 0 )
    {
      KiScanSharedReadyThreads(v2, SharedReadyQueue, 1);
    }
  }
  result = KiShouldScanLocalReadyQueue(a1);
  if ( (_DWORD)result )
  {
    KiAcquirePrcbLocksForIsolationUnit(v5, 0, (unsigned __int64 *)&v35);
    v6 = a1->ReadySummary & 0x300;
    if ( v6 )
    {
      DispatcherReadyListHead = a1->DispatcherReadyListHead;
      NormalPriorityQueueIndex = a1->NormalPriorityQueueIndex;
      v36.Next = 0LL;
      v41 = KiPriorityBoostMaximumThreadScanCount;
      v37 = 0LL;
      v9 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
      v33 = NormalPriorityQueueIndex;
      v34 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
      v38 = KiNormalPriorityBoostMaximumThreadReadyCount;
      v39 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
      v10 = __ROR4__(v6, NormalPriorityQueueIndex);
      do
      {
        _BitScanForward(&v11, v10);
        v32 = v10 ^ (1 << v11);
        v12 = v38;
        v13 = ((_BYTE)v11 + (_BYTE)NormalPriorityQueueIndex) & 0x1F;
        v14 = &DispatcherReadyListHead[((_BYTE)v11 + (_BYTE)NormalPriorityQueueIndex) & 0x1F];
        Flink = v14->Flink;
        do
        {
          p_Blink = (__int64)&Flink[-14].Blink;
          v17 = 0;
          v18 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
          v19 = Flink;
          Flink = Flink->Flink;
          if ( !v18 )
          {
            v17 = (unsigned int)KiReadGuestSchedulerAssistPriority(p_Blink, 0LL) != *(_DWORD *)(p_Blink + 1024);
          }
          v20 = v9 - *(_DWORD *)(p_Blink + 436);
          if ( v20 > 0 || v17 )
          {
            KiRemoveThreadFromReadyQueue(a1, v19, v13);
            KiInsertDeferredReadyList(&v36, p_Blink);
            if ( v20 > 0 )
            {
              --v12;
            }
          }
          v21 = --v41;
          if ( Flink == v14 )
          {
            break;
          }
          if ( !v12 )
          {
            break;
          }
          v9 = v39;
        }
        while ( v21 );
        v38 = v12;
        v10 = v32;
        v22 = v38;
        if ( !v32 )
        {
          break;
        }
        if ( !v38 )
        {
          break;
        }
        LOBYTE(NormalPriorityQueueIndex) = v33;
        DispatcherReadyListHead = a1->DispatcherReadyListHead;
        v9 = v39;
      }
      while ( v21 );
      Next = v36.Next;
      if ( v36.Next )
      {
        KiReleasePrcbLocksForIsolationUnit(&v35);
        v25 = v39;
        do
        {
          v26 = (__int64)&Next[-27];
          v27 = 0;
          v28 = Next[-18].Next;
          v29 = 0;
          Next = Next->Next;
          v40 = (unsigned __int64)v28;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 64), 0LL) )
          {
            do
            {
              if ( (++v29 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v29);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v26 + 64) );
          }
          v30 = *(char *)(v26 + 195);
          if ( (int)(v25 - *(_DWORD *)(v26 + 436)) > 0 && v30 < 11 )
          {
            v27 = 1;
            KiSetPriorityBoost(0LL, v26, 11, v40, v34);
          }
          *(_QWORD *)(v26 + 64) = 0LL;
          if ( v27 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            EtwTraceAntiStarvationBoost(v26, v30);
          }
          KiDeferredReadyThread(a1, v26, 0LL);
        }
        while ( Next );
        KiAcquirePrcbLocksForIsolationUnit(a1, 1, (unsigned __int64 *)&v35);
        v22 = v38;
        v21 = v41;
      }
      if ( v21 && v22 )
      {
        v24 = 8;
      }
      else
      {
        v31 = v13 + 1;
        v24 = 8;
        if ( v31 <= 9 )
        {
          v24 = v31;
        }
      }
      a1->NormalPriorityQueueIndex = v24;
    }
    a1->NormalPriorityReadyScanTick = KiNormalPriorityBoostScanLatencyTicks + SharedUserData.TickCount.LowPart;
    return KiReleasePrcbLocksForIsolationUnit(&v35);
  }
  return result;
}
