/*
 * XREFs of KiUpdateSoftParkElectionStatisticsOnInsertion
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiQueueReadyThread
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall KiUpdateSoftParkElectionStatisticsOnInsertion(_KSHARED_READY_QUEUE *a1, __int64 a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 Group; // rax
  _WORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx

  v3 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
  *(_DWORD *)(a2 + 1788) = v3;
  v5 = *(_DWORD *)(a2 + 80);
  if ( v5 <= v3 )
  {
    v5 = v3;
  }
  v6 = 0;
  *(_BYTE *)(a2 + 1830) = v5 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
  Group = a1->Group;
  *(_OWORD *)(a2 + 1800) = 0LL;
  v8 = *(_WORD **)(a2 + 576);
  *(_WORD *)(a2 + 1808) = Group;
  if ( (unsigned __int16)Group >= *v8 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)&v8[4 * Group + 4];
  }
  *(_QWORD *)(a2 + 1800) = v9;
  if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
  }
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->SoftParkElectionLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->SoftParkElectionLock );
  }
  *(_QWORD *)(a2 + 1792) = a1->SoftParkElectionGeneration;
  ++a1->SoftParkElectionThreadCount;
  a1->SoftParkElectionRunTime += *(unsigned int *)(a2 + 1788);
  a1->SoftParkElectionAffinityStats.AffinitySummary |= *(_QWORD *)(a2 + 1800);
  v10 = *(unsigned __int8 *)(a2 + 1829) + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
  a1->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v10] += *(unsigned int *)(a2 + 1788);
  LOBYTE(v11) = KeSoftParkedQueueThreshold;
  if ( KeSoftParkedQueueThreshold )
  {
    if ( a1->SoftParkElectionRunTime > (unsigned int)KeSoftParkedQueueThreshold )
    {
      v12 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock
                        + *((unsigned int *)qword_140F23608 + 64 * (unsigned __int64)a1->Group + a1->LowProcIndex))
                      + 192LL);
      v11 = *(_QWORD *)(v12 + 96);
      if ( (~*(_QWORD *)(v12 + 80) & v11) != 0 && !a1->SoftParkElectionScheduled )
      {
        a1->SoftParkElectionScheduled = 1;
        LOBYTE(v11) = KeInsertQueueDpc(&a1->SoftParkElectionDpc, 0LL, 0LL);
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)&a1->SoftParkElectionLock, 0LL);
  return v11;
}
