/*
 * XREFs of KeUpdateThreadTag
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage
 *     KeCheckAndApplyBamQos
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeThreadQos
 *     KiEndThreadCycleAccumulation
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendSoftwareInterrupt
 *     KiStartThreadCycleAccumulation
 *     KiUpdateThreadQosGroupingSummaries
 *     memset_0
 */

__int64 __fastcall KeUpdateThreadTag(__int64 a1, int a2)
{
  char v3; // r13
  struct _KPRCB *CurrentPrcb; // rbx
  char v5; // r12
  char v6; // al
  struct _KPRCB *v7; // r8
  signed __int32 *SchedulerAssist; // rdx
  int v9; // r14d
  unsigned __int64 ProcessorCount; // rcx
  int v11; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  struct _KPRCB **Prcbs; // r15
  __int64 v14; // r13
  struct _KPRCB *v15; // r8
  __int64 result; // rax
  char v17; // r15
  char v18; // cl
  int v19; // r12d
  struct _KPRCB *v20; // rbx
  int v21; // ecx
  _KCORE_CONTROL_BLOCK *v22; // rax
  unsigned int v23; // ecx
  struct _KPRCB **v24; // r15
  __int64 v25; // r13
  struct _KPRCB *v26; // rcx
  unsigned __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v34; // rcx
  int v35; // eax
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  int v38; // ecx
  _KCORE_CONTROL_BLOCK *v39; // rax
  unsigned int v40; // ecx
  struct _KPRCB **v41; // r15
  __int64 v42; // r13
  struct _KPRCB *v43; // rcx
  char v44; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v45[6]; // [rsp+32h] [rbp-CEh] BYREF
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  struct _KPRCB *v47; // [rsp+40h] [rbp-C0h] BYREF
  volatile __int64 *v48; // [rsp+48h] [rbp-B8h] BYREF
  struct _KPRCB *v49; // [rsp+50h] [rbp-B0h] BYREF
  struct _KPRCB *v50; // [rsp+58h] [rbp-A8h] BYREF
  struct _KPRCB *v51; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v52; // [rsp+68h] [rbp-98h] BYREF
  __int128 v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v55)(__int64, __int64, unsigned int *); // [rsp+90h] [rbp-70h]
  __int128 v56; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v58[33]; // [rsp+B8h] [rbp-48h] BYREF
  int v59; // [rsp+218h] [rbp+118h] BYREF

  v59 = a2;
  memset_0(&v57, 0, 0x108uLL);
  v3 = 0;
  v45[0] = 0;
  v48 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, v45);
  if ( *(unsigned __int8 *)(a1 + 124) == v59 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_20;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = 0;
    _disable();
    KiEndThreadCycleAccumulation(CurrentPrcb, a1, 0LL, 0);
    v6 = v59;
    if ( v59 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v6;
    KiStartThreadCycleAccumulation(CurrentPrcb, a1, 0);
    v7 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v7->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v36 = *SchedulerAssist;
      do
      {
        v37 = v36;
        v36 = _InterlockedCompareExchange(SchedulerAssist, v36 & 0xFFDFFFFF, v36);
      }
      while ( v37 != v36 );
      if ( (v36 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v7);
      }
    }
    _enable();
    v9 = KiComputeThreadQos(a1);
    if ( v9 == *(unsigned __int8 *)(a1 + 516) )
    {
      goto LABEL_15;
    }
    v56 = 0LL;
    v47 = CurrentPrcb;
    KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, (unsigned __int64 *)&v46);
    *(_BYTE *)(a1 + 516) = v9;
    if ( !CurrentPrcb->NextThread )
    {
      v11 = *(_DWORD *)(a1 + 120) >> 1;
      v49 = CurrentPrcb;
      ProcessorCount = v11 & 1;
      if ( (_DWORD)ProcessorCount )
      {
        if ( (_DWORD)ProcessorCount != 1 )
        {
          goto LABEL_14;
        }
        CoreControlBlock = CurrentPrcb->CoreControlBlock;
        ProcessorCount = CoreControlBlock->ProcessorCount;
        Prcbs = CoreControlBlock->Prcbs;
        if ( !CoreControlBlock->ProcessorCount )
        {
          goto LABEL_14;
        }
      }
      else
      {
        Prcbs = &v49;
        LODWORD(ProcessorCount) = 1;
      }
      v14 = (unsigned int)ProcessorCount;
      do
      {
        v15 = *Prcbs;
        (*Prcbs)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v15);
        ++Prcbs;
        --v14;
      }
      while ( v14 );
      v3 = 0;
    }
LABEL_14:
    KiReleaseThreadStateLock(ProcessorCount, (__int64)CurrentPrcb, &v46, 0LL, (volatile signed __int64 **)&v56);
LABEL_15:
    Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
    if ( v9 == 4 )
    {
      if ( (unsigned int)KiCheckPreferredHeteroProcessor(a1, CurrentPrcb, 1) )
      {
        CurrentPrcb->QuantumEnd = 1;
        v5 = 1;
      }
      else
      {
        v3 = 1;
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
    if ( v5 )
    {
      KiSendSoftwareInterrupt(CurrentPrcb->Number, 2);
    }
    if ( v3 )
    {
      KeCheckAndApplyBamQos(CurrentPrcb, a1);
    }
    goto LABEL_20;
  }
  v17 = 0;
  v52 = 0LL;
  v44 = KiAcquireThreadStateLockForWrite(
          (struct _KTHREAD *)a1,
          (__int64 *)&v47,
          (unsigned __int64 *)&v46,
          &v48,
          (volatile signed __int64 **)&v52);
  if ( v44 != 2 && !*(_BYTE *)(a1 + 113) )
  {
    v18 = v59;
    if ( v59 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v18;
    goto LABEL_28;
  }
  v28 = *(unsigned int *)(a1 + 536);
  v57 = 2097153LL;
  LODWORD(v28) = v28 & 0x7FFFFFFF;
  memset_0(v58, 0, 0x100uLL);
  v29 = *((_DWORD *)KiGlobalState + v28) & 0x3F;
  v30 = *((_DWORD *)KiGlobalState + v28) >> 6;
  if ( (unsigned __int16)v57 <= (unsigned int)v30 )
  {
    if ( WORD1(v57) <= (unsigned int)v30 )
    {
      goto LABEL_43;
    }
    LOWORD(v57) = v30 + 1;
  }
  v31 = (unsigned int)v30;
  v32 = v58[v30];
  _bittestandset64(&v32, v29);
  v58[v31] = v32;
LABEL_43:
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *((_QWORD *)&v53 + 1) = &v59;
  *(_QWORD *)&v53 = a1;
  v55 = KiIpiUpdateThreadTag;
  v54 = 0LL;
  KiIpiSendRequest(KeGetCurrentPrcb(), 0, (_KSTATIC_AFFINITY_BLOCK *)&v57, &v53, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v34, KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
  }
  __writecr8(2uLL);
LABEL_28:
  v19 = KiComputeThreadQos(a1);
  v20 = v47;
  if ( v19 == *(unsigned __int8 *)(a1 + 516) )
  {
    goto LABEL_37;
  }
  *(_BYTE *)(a1 + 516) = v19;
  if ( v44 == 2 )
  {
    if ( v20->NextThread )
    {
      goto LABEL_37;
    }
    v21 = *(_DWORD *)(a1 + 120) >> 1;
    v51 = v20;
    if ( (v21 & 1) == 0 )
    {
      v24 = &v51;
      v23 = 1;
LABEL_33:
      v25 = v23;
      do
      {
        v26 = *v24;
        (*v24)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*v24)->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v26);
        ++v24;
        --v25;
      }
      while ( v25 );
LABEL_35:
      v17 = 0;
      goto LABEL_37;
    }
    v22 = v20->CoreControlBlock;
    v23 = v22->ProcessorCount;
    v24 = v22->Prcbs;
    if ( v22->ProcessorCount )
    {
      goto LABEL_33;
    }
    goto LABEL_36;
  }
  if ( v44 == 3 )
  {
    v38 = *(_DWORD *)(a1 + 120) >> 1;
    v50 = v20;
    if ( (v38 & 1) != 0 )
    {
      v39 = v20->CoreControlBlock;
      v40 = v39->ProcessorCount;
      v41 = v39->Prcbs;
      if ( !v39->ProcessorCount )
      {
LABEL_36:
        v17 = 0;
        goto LABEL_37;
      }
    }
    else
    {
      v41 = &v50;
      v40 = 1;
    }
    v42 = v40;
    do
    {
      v43 = *v41;
      (*v41)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*v41)->PriorityState[64].AllFields) & 7;
      KiUpdateThreadQosGroupingSummaries(v43);
      ++v41;
      --v42;
    }
    while ( v42 );
    goto LABEL_35;
  }
LABEL_37:
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v44 == 2 && v19 == 4 )
  {
    v35 = KiCheckPreferredHeteroProcessor(a1, v20, 1);
    if ( KeHeteroSystemQos || v35 )
    {
      v20->QuantumEnd = 1;
      v17 = 1;
    }
  }
  KiReleaseThreadStateLock(v27, (__int64)v20, &v46, v48, (volatile signed __int64 **)&v52);
  *(_QWORD *)(a1 + 64) = 0LL;
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v17 )
  {
    KiSendSoftwareInterrupt(v20->Number, 2);
  }
LABEL_20:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v45[0]);
  }
  result = v45[0];
  __writecr8(v45[0]);
  return result;
}
