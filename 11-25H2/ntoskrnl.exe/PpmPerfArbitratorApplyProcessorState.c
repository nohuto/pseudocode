/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     KeCheckAndApplyBamQos
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KiIsQosGroupingClass
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(struct _KPRCB *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  _PROC_PERF_CONSTRAINT *Constraint; // r10
  char v4; // r15
  _PROC_PERF_DOMAIN *Domain; // rbx
  unsigned __int8 v9; // cl
  _KHETERO_CPU_QOS RequestedQosClass; // esi
  volatile unsigned int SelectionGeneration; // edx
  int QosEquivalencyMask; // eax
  bool v13; // zf
  const EVENT_DESCRIPTOR *v14; // rbx
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // dx
  volatile signed __int32 *SchedulerSubNode; // rbx
  unsigned __int64 GroupIndex; // rcx
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // dx
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // dx
  unsigned __int64 v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // dx
  unsigned __int64 v29; // rcx
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // dx
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // dx
  unsigned __int64 v35; // rcx
  __int16 v36; // ax
  unsigned __int64 v37; // rcx
  __m128i v38; // xmm1
  bool IsQosGroupingClass; // r11
  __int64 v40; // r9
  unsigned __int64 v41; // r10
  unsigned __int64 GroupSetMember; // rbx
  unsigned __int64 CoreProcessorSet; // rdx
  signed __int64 v44; // rcx
  signed __int64 v45; // rbx
  __m128i v46; // rt0
  unsigned __int8 v47; // tt
  _PROC_PERF_CONSTRAINT *v48; // rcx
  unsigned int ProcessorId; // [rsp+40h] [rbp-C0h] BYREF
  int SelectedState; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int SelectedFrequency; // [rsp+48h] [rbp-B8h] BYREF
  int Autonomous; // [rsp+4Ch] [rbp-B4h] BYREF
  int v53; // [rsp+50h] [rbp-B0h] BYREF
  _KHETERO_CPU_QOS ResolvedQosClass; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v55; // [rsp+60h] [rbp-A0h]
  __m128i PpmQosGroupingSets; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *p_SelectedFrequency; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  unsigned int *p_ProcessorId; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  unsigned int *p_SelectedPercent; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  unsigned int *p_TolerancePercent; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  unsigned int *p_MinPercent; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  unsigned int *p_MaxPercent; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  unsigned int *p_EppPercent; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  unsigned int *p_AutonomousActivityWindow; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  int *p_Autonomous; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  int *v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+128h] [rbp+28h]
  _KHETERO_CPU_QOS *p_ResolvedQosClass; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]
  unsigned __int64 *p_SelectedResourcePriority; // [rsp+140h] [rbp+40h]
  __int64 v81; // [rsp+148h] [rbp+48h]
  unsigned int *p_ResourcePriorityPercent; // [rsp+150h] [rbp+50h]
  __int64 v83; // [rsp+158h] [rbp+58h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  v4 = 0;
  Domain = a1->PowerState.CheckContext.Domain;
  v9 = a3;
  if ( PpmPerfQosEnabled )
  {
    RequestedQosClass = a1->PowerState.RequestedQosClass;
  }
  else
  {
    RequestedQosClass = KHeteroCpuQosDefault;
  }
  SelectionGeneration = Domain->SelectionGeneration;
  if ( RequestedQosClass == a1->PowerState.ResolvedQosClass )
  {
    if ( Constraint->DomainSelectionGeneration == SelectionGeneration )
    {
      goto LABEL_9;
    }
    if ( RequestedQosClass )
    {
      if ( Domain->AffinitizeControl && a1 != KeGetCurrentPrcb() )
      {
        return 0;
      }
      a2 = 1;
    }
    Constraint->DomainSelectionGeneration = SelectionGeneration;
    goto LABEL_19;
  }
  if ( !Domain->AffinitizeControl || a1 == KeGetCurrentPrcb() )
  {
    QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
    if ( !_bittest(&QosEquivalencyMask, RequestedQosClass)
      || Constraint->DomainSelectionGeneration != SelectionGeneration )
    {
      v9 = 1;
      Constraint->DomainSelectionGeneration = SelectionGeneration;
      a2 = 1;
    }
    a1->PowerState.ResolvedQosClass = RequestedQosClass;
    v4 = 1;
LABEL_9:
    if ( !v9 )
    {
LABEL_10:
      if ( !v4 )
      {
        return 1;
      }
LABEL_11:
      v13 = a1->PowerState.CheckContext.NtProcessor == 0;
      ResolvedQosClass = a1->PowerState.ResolvedQosClass;
      v53 = a2;
      ProcessorId = 0;
      if ( v13 )
      {
        v14 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
        ProcessorId = a1->PowerState.CheckContext.Constraint->ProcessorId;
        v61 = 4LL;
      }
      else
      {
        v14 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
        LOWORD(ProcessorId) = a1->Group;
        BYTE2(ProcessorId) = a1->GroupIndex;
        v61 = 3LL;
      }
      p_ProcessorId = &ProcessorId;
      if ( PpmEtwRegistered )
      {
        if ( EtwEventEnabled(PpmEtwHandle, v14) )
        {
          v48 = a1->PowerState.CheckContext.Constraint;
          SelectedState = v48->Selection.SelectedState;
          SelectedFrequency = v48->Selection.SelectedFrequency;
          UserData.Ptr = (ULONGLONG)&SelectedState;
          p_SelectedFrequency = &SelectedFrequency;
          p_SelectedPercent = &v48->Selection.SelectedPercent;
          p_TolerancePercent = &v48->Selection.TolerancePercent;
          p_MinPercent = &v48->Selection.MinPercent;
          p_MaxPercent = &v48->Selection.MaxPercent;
          p_EppPercent = &v48->Selection.EppPercent;
          p_AutonomousActivityWindow = &v48->Selection.AutonomousActivityWindow;
          *(_QWORD *)&UserData.Size = 4LL;
          v59 = 4LL;
          v63 = 4LL;
          v65 = 4LL;
          v67 = 4LL;
          v69 = 4LL;
          v71 = 4LL;
          v73 = 4LL;
          Autonomous = v48->Selection.Autonomous;
          p_Autonomous = &Autonomous;
          v76 = &v53;
          p_ResolvedQosClass = &ResolvedQosClass;
          v75 = 4LL;
          p_ResourcePriorityPercent = &v48->Selection.ResourcePriorityPercent;
          v77 = 4LL;
          v79 = 4LL;
          p_SelectedResourcePriority = &v48->Selection.SelectedResourcePriority;
          v81 = 8LL;
          v83 = 4LL;
          EtwWriteEx(PpmEtwHandle, v14, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
      }
      return 1;
    }
LABEL_19:
    if ( a3 )
    {
      Constraint->DomainSelectionGeneration = 0;
    }
    Constraint->PreviousPercent = Constraint->Selection.SelectedPercent;
    Constraint->PreviousFrequency = Constraint->Selection.SelectedFrequency;
    v16 = RequestedQosClass;
    *(_OWORD *)&Constraint->Selection.SelectedState = *(_OWORD *)&Domain->QosSelection[v16].SelectedState;
    *(_OWORD *)&Constraint->Selection.SelectedPercent = *(_OWORD *)&Domain->QosSelection[v16].SelectedPercent;
    *(_OWORD *)&Constraint->Selection.TolerancePercent = *(_OWORD *)&Domain->QosSelection[v16].TolerancePercent;
    *(_QWORD *)&Constraint->Selection.Autonomous = *(_QWORD *)&Domain->QosSelection[v16].Autonomous;
    guard_dispatch_icall_no_overrides(Constraint->PerfContext, &Constraint->Selection, a2, a3);
    if ( PopHeteroSystem )
    {
      v17 = Domain->QosEquivalencyMasks[RequestedQosClass];
      v18 = a1->PowerState.QosEquivalencyMask;
      if ( v17 != v18 )
      {
        a1->PowerState.QosEquivalencyMask = v17;
        SchedulerSubNode = (volatile signed __int32 *)a1->SchedulerSubNode;
        if ( (v17 & 1) != (v18 & 1) )
        {
          GroupIndex = a1->GroupIndex;
          if ( (v17 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 64, GroupIndex);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 64, GroupIndex);
          }
        }
        v21 = v17 >> 1;
        v22 = v18 >> 1;
        if ( (v21 & 1) != (v22 & 1) )
        {
          v23 = a1->GroupIndex;
          if ( (v21 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 66, v23);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 66, v23);
          }
        }
        v24 = v21 >> 1;
        v25 = v22 >> 1;
        if ( (v24 & 1) != (v25 & 1) )
        {
          v26 = a1->GroupIndex;
          if ( (v24 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 68, v26);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 68, v26);
          }
        }
        v27 = v24 >> 1;
        v28 = v25 >> 1;
        if ( (v27 & 1) != (v28 & 1) )
        {
          v29 = a1->GroupIndex;
          if ( (v27 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 70, v29);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 70, v29);
          }
        }
        v30 = v27 >> 1;
        v31 = v28 >> 1;
        if ( (v30 & 1) != (v31 & 1) )
        {
          v32 = a1->GroupIndex;
          if ( (v30 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 72, v32);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 72, v32);
          }
        }
        v33 = v30 >> 1;
        v34 = v31 >> 1;
        if ( (v33 & 1) != (v34 & 1) )
        {
          v35 = a1->GroupIndex;
          if ( (v33 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 74, v35);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 74, v35);
          }
        }
        v36 = (v33 >> 1) & 1;
        if ( v36 != ((v34 >> 1) & 1) )
        {
          v37 = a1->GroupIndex;
          if ( v36 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 76, v37);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 76, v37);
          }
        }
      }
    }
    PpmQosGroupingSets = (__m128i)a1->SchedulerSubNode->PpmQosGroupingSets;
    v38 = PpmQosGroupingSets;
    IsQosGroupingClass = KiIsQosGroupingClass(RequestedQosClass);
    v40 = PpmQosGroupingSets.m128i_i64[0];
    v41 = _mm_srli_si128(PpmQosGroupingSets, 8).m128i_u64[0];
    while ( 1 )
    {
      GroupSetMember = a1->GroupSetMember;
      CoreProcessorSet = a1->CoreProcessorSet;
      v55 = v38;
      v44 = v38.m128i_i64[1];
      if ( IsQosGroupingClass )
      {
        v45 = v40 | GroupSetMember;
        if ( (v45 & CoreProcessorSet) == CoreProcessorSet )
        {
          v44 = CoreProcessorSet | v38.m128i_i64[1];
        }
      }
      else
      {
        v45 = v40 & ~GroupSetMember;
        v44 = ~CoreProcessorSet & v38.m128i_i64[1];
      }
      v46.m128i_i64[0] = v40;
      v46.m128i_i64[1] = v41;
      v47 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)&a1->SchedulerSubNode->PpmQosGroupingSets,
              v44,
              v45,
              v46.m128i_i64);
      v40 = v46.m128i_i64[0];
      PpmQosGroupingSets = v46;
      v41 = v46.m128i_u64[1];
      if ( v47 )
      {
        break;
      }
      v38 = PpmQosGroupingSets;
    }
    if ( !a3 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  return 0;
}
