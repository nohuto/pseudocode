/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     __security_check_cookie
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     KiFindBiasedProcessorIndex
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, struct _KPRCB *a2, int a3)
{
  struct _KPRCB *CurrentPrcb; // r12
  unsigned int v7; // ebx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  _WORD *v9; // rdx
  __int64 Group; // rax
  __int64 v11; // rdx
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 IdleNonParkedCpuSet; // rdi
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r13
  unsigned __int8 v16; // dl
  __int64 v17; // r8
  __int64 v18; // r12
  __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  int v21; // r10d
  unsigned __int8 ProcessorClassForPolicy; // r15
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  unsigned __int8 v26; // dl
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  __int64 v32; // r11
  __int128 v34; // [rsp+38h] [rbp-61h] BYREF
  int v35; // [rsp+48h] [rbp-51h]
  int v36; // [rsp+4Ch] [rbp-4Dh]
  __int128 v37; // [rsp+50h] [rbp-49h] BYREF
  __int64 v38; // [rsp+60h] [rbp-39h]
  __int64 v39; // [rsp+68h] [rbp-31h]
  _BYTE Destination[64]; // [rsp+70h] [rbp-29h] BYREF

  v39 = a1;
  v38 = 0LL;
  v35 = 0;
  LOBYTE(v36) = 0;
  v37 = 0LL;
  v34 = 0LL;
  memset_0(Destination, 0, sizeof(Destination));
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  if ( !KeHeteroSystem )
  {
    return 0LL;
  }
  KiHeteroComputeThreadWorkloadProperties(a1, (__int64)&v34);
  SchedulerSubNode = a2->SchedulerSubNode;
  v9 = *(_WORD **)(a1 + 576);
  Group = SchedulerSubNode->Affinity.Group;
  v11 = (unsigned __int16)Group >= *v9 ? 0LL : *(_QWORD *)&v9[4 * Group + 4];
  if ( (v11 & SchedulerSubNode->Affinity.Mask) == 0 )
  {
    return 0LL;
  }
  KiGenerateHeteroSets((__int64)a2->SchedulerSubNode, v11, v35, SDWORD1(v34), SDWORD2(v34), (__int64)&v37);
  if ( (a2->GroupSetMember & v38) == 0 )
  {
    return 1LL;
  }
  IsEnabledNoReportingNoInline = Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline();
  IdleNonParkedCpuSet = SchedulerSubNode->IdleNonParkedCpuSet;
  if ( IsEnabledNoReportingNoInline && !a3 )
  {
    IdleNonParkedCpuSet &= CurrentPrcb->GroupSetMember;
  }
  if ( KiIsQosGroupingActive()
    && ((DWORD1(v34) - 1) & 0xFFFFFFFA) == 0
    && KeHeteroSystemQos
    && (SchedulerSubNode->PpmQosGroupingSets.SmtSet & a2->GroupSetMember) == 0
    && (SchedulerSubNode->PpmQosGroupingSets.SmtSet & IdleNonParkedCpuSet) != 0 )
  {
    return 1LL;
  }
  if ( (a2->GroupSetMember & (unsigned __int64)v37) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
  {
    v14 = SchedulerSubNode->IdleSmtSet & IdleNonParkedCpuSet;
    v15 = a2->GroupSetMember | SchedulerSubNode->IdleCpuSet;
    if ( (v15 & a2->CoreProcessorSet) != a2->CoreProcessorSet )
    {
      if ( v14 )
      {
        IdleNonParkedCpuSet &= SchedulerSubNode->IdleSmtSet;
      }
      v14 = IdleNonParkedCpuSet;
    }
    RtlCopyVolatileMemory(Destination, &SchedulerSubNode->ModuleShareCounts, 0x40uLL);
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    do
    {
      if ( _bittest64((const __int64 *)&v14, v16) && Destination[v17] < Destination[a2->GroupIndex] )
      {
        v18 |= 1LL << v17;
      }
      ++v16;
      ++v17;
    }
    while ( v16 < 0x40u );
    v19 = v37;
    if ( (v18 & (unsigned __int64)v37) != 0 )
    {
      return 1LL;
    }
    if ( !(unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
    {
      v20 = *((_QWORD *)&v37 + 1) & v18 & ~v19;
      ProcessorClassForPolicy = KiGetProcessorClassForPolicy((__int64)a2, SHIDWORD(v34), v35);
      while ( v20 )
      {
        _BitScanReverse64(&v31, v20);
        if ( (unsigned __int8)KiGetProcessorClassForPolicy(
                                KiProcessorBlock[*((unsigned int *)qword_140F23818
                                                 + 64 * SchedulerSubNode->Affinity.Group
                                                 + (unsigned int)v31)],
                                v21,
                                v35) > ProcessorClassForPolicy )
        {
          return 1LL;
        }
        v20 &= ~*(_QWORD *)(v32 + 200);
      }
      if ( *(_QWORD *)((char *)&v34 + 4) == 0x100000000LL
        && (unsigned int)(v21 - 1) <= 1
        && !v36
        && !a2->ReadySummary
        && !a2->SharedReadyQueue->ReadySummary )
      {
        v24 = SchedulerSubNode->NonParkedSet & *((_QWORD *)&v37 + 1) & ~v15;
        if ( (v15 & a2->CoreProcessorSet) == a2->CoreProcessorSet )
        {
          RtlCopyVolatileMemory(Destination, &SchedulerSubNode->CoreShareCounts, 0x40uLL);
          v25 = 0LL;
          v26 = 0;
          v27 = 0LL;
          do
          {
            if ( _bittest64((const __int64 *)&v24, v26) && Destination[v27] == 1 )
            {
              v25 |= 1LL << v27;
            }
            ++v26;
            ++v27;
          }
          while ( v26 < 0x40u );
          v24 = v25;
        }
        if ( v24 )
        {
          v28 = *(unsigned int *)(v39 + 588);
          v29 = KiProcessorBlock[v28];
          v30 = (v24 & *(_QWORD *)(v29 + 36416)) != 0
              ? KiProcessorBlock[v28]
              : KiProcessorBlock[(unsigned int)KiFindBiasedProcessorIndex(
                                                 *(unsigned __int8 *)(v29 + 208),
                                                 *(unsigned __int8 *)(v29 + 209),
                                                 v24)];
          if ( KiHeteroScanQueueForPreemptionSwapTarget(*(_QWORD *)(v30 + 36424), v29, (__int64)a2, v24, (__int64)&v34) )
          {
            return 1LL;
          }
        }
      }
    }
    return 0LL;
  }
  LOBYTE(v7) = (KeGetCurrentPrcb()->GroupSetMember & (unsigned __int64)v37) != 0;
  return v7;
}
