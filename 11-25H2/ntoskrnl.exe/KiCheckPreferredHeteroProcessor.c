/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     __security_check_cookie
 *     KiFindBiasedProcessorIndex
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     KiIsThreadEligibleForPreemptionSwap
 *     KiReduceAffinityToRankListValuesEqualTo
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, struct _KPRCB *a2, int a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  _WORD *v7; // rdx
  __int64 Group; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 SmtSet; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  __int64 v14; // rdx
  unsigned __int8 v15; // r8
  __int64 v16; // r9
  unsigned __int8 ProcessorClassForPolicy; // bl
  __int64 v18; // r10
  unsigned __int64 i; // r10
  int v20; // r8d
  unsigned __int64 v21; // rdx
  __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rcx
  __int128 v29; // [rsp+30h] [rbp-59h] BYREF
  int v30; // [rsp+40h] [rbp-49h]
  char v31; // [rsp+44h] [rbp-45h]
  __int128 v32; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h]
  int v34; // [rsp+60h] [rbp-29h]
  _BYTE Destination[64]; // [rsp+70h] [rbp-19h] BYREF

  v33 = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = 0LL;
  v29 = 0LL;
  memset_0(Destination, 0, sizeof(Destination));
  if ( KeHeteroSystem )
  {
    KiHeteroComputeThreadWorkloadProperties(a1, (__int64)&v29);
    SchedulerSubNode = a2->SchedulerSubNode;
    v7 = *(_WORD **)(a1 + 576);
    Group = SchedulerSubNode->Affinity.Group;
    v9 = (unsigned __int16)Group >= *v7 ? 0LL : *(_QWORD *)&v7[4 * Group + 4];
    if ( (v9 & SchedulerSubNode->Affinity.Mask) != 0 )
    {
      KiGenerateHeteroSets((__int64)a2->SchedulerSubNode, v9, v30, SDWORD1(v29), SDWORD2(v29), (__int64)&v32);
      if ( (a2->GroupSetMember & v33) == 0 )
      {
        return 1LL;
      }
      if ( KiIsQosGroupingActive() && ((DWORD1(v29) - 1) & 0xFFFFFFFA) == 0 )
      {
        if ( KeHeteroSystemQos )
        {
          SmtSet = SchedulerSubNode->PpmQosGroupingSets.SmtSet;
          if ( (SmtSet & v10) != 0 && (SmtSet & a2->GroupSetMember) == 0 )
          {
            return 1LL;
          }
        }
      }
      if ( (a2->GroupSetMember & (unsigned __int64)v32) == 0 )
      {
        v12 = SchedulerSubNode->IdleSmtSet & v10;
        v13 = a2->GroupSetMember | SchedulerSubNode->IdleCpuSet;
        if ( (v13 & a2->CoreProcessorSet) != a2->CoreProcessorSet )
        {
          if ( v12 )
          {
            v10 &= SchedulerSubNode->IdleSmtSet;
          }
          v12 = v10;
        }
        RtlCopyVolatileMemory(Destination, &SchedulerSubNode->ModuleShareCounts, 0x40uLL);
        v14 = 0LL;
        v15 = 0;
        v16 = 0LL;
        do
        {
          if ( _bittest64((const __int64 *)&v12, v15) && Destination[v16] < Destination[a2->GroupIndex] )
          {
            v14 |= 1LL << v16;
          }
          ++v15;
          ++v16;
        }
        while ( v15 < 0x40u );
        if ( (v14 & (unsigned __int64)v32) != 0 )
        {
          return 1LL;
        }
        if ( a3 )
        {
          ProcessorClassForPolicy = KiGetProcessorClassForPolicy((__int64)a2, SHIDWORD(v29), v30);
          for ( i = *((_QWORD *)&v32 + 1) & v18; i; i = ~*(_QWORD *)(v23 + 200) & v22 )
          {
            v20 = SchedulerSubNode->Affinity.Group;
            v34 = 0;
            _BitScanReverse64(&v21, i);
            if ( (unsigned __int8)KiGetProcessorClassForPolicy(
                                    *((_QWORD *)&KiProcessorBlock
                                    + *((unsigned int *)qword_140F23608 + (unsigned int)(v21 + (v20 << 6)))),
                                    SHIDWORD(v29),
                                    v30) > ProcessorClassForPolicy )
            {
              return 1LL;
            }
          }
          if ( KiIsThreadEligibleForPreemptionSwap(&v29) && !a2->ReadySummary && !a2->SharedReadyQueue->ReadySummary )
          {
            v24 = SchedulerSubNode->NonParkedSet & *((_QWORD *)&v32 + 1) & ~v13;
            if ( (v13 & a2->CoreProcessorSet) == a2->CoreProcessorSet )
            {
              RtlCopyVolatileMemory(Destination, &SchedulerSubNode->CoreShareCounts, 0x40uLL);
              v24 = KiReduceAffinityToRankListValuesEqualTo(v24, (__int64)Destination);
            }
            if ( v24 )
            {
              v25 = *(unsigned int *)(a1 + 588);
              v26 = *((_QWORD *)&KiProcessorBlock + v25);
              v27 = (v24 & *(_QWORD *)(v26 + 36416)) != 0
                  ? *((_QWORD *)&KiProcessorBlock + v25)
                  : *((_QWORD *)&KiProcessorBlock
                    + (unsigned int)KiFindBiasedProcessorIndex(
                                      *(unsigned __int8 *)(v26 + 208),
                                      *(unsigned __int8 *)(v26 + 209),
                                      v24));
              if ( KiHeteroScanQueueForPreemptionSwapTarget(
                     *(_QWORD *)(v27 + 36424),
                     v26,
                     (__int64)a2,
                     v24,
                     (__int64)&v29) )
              {
                return 1LL;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
