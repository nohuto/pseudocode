/*
 * XREFs of KeUpdateThreadTag
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage
 *     KeAddProcessorAffinityEx
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeThreadQos
 *     KiEndThreadCycleAccumulation
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrcbArrayForIsolationWidth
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
  char v5; // r15
  char v6; // r12
  char v7; // al
  struct _KPRCB *v8; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int v12; // r14d
  unsigned __int64 v13; // rcx
  int v14; // edx
  _KPRCB **v15; // r13
  __int64 v16; // r12
  _KPRCB *v17; // r8
  unsigned __int8 v18; // al
  int v19; // r12d
  char v20; // cl
  int v21; // ebx
  unsigned __int8 CurrentIrql; // cl
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ecx
  int v26; // r15d
  struct _KPRCB *v27; // rbx
  unsigned int v28; // edx
  _KPRCB **v29; // r13
  __int64 v30; // r15
  _KPRCB *v31; // rcx
  int v32; // edx
  _KPRCB **v33; // r13
  __int64 v34; // r15
  _KPRCB *v35; // rcx
  unsigned __int64 v36; // rcx
  int v37; // eax
  __int64 result; // rax
  unsigned __int8 v39[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v40; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v41; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v42; // [rsp+3Ch] [rbp-C4h] BYREF
  int v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  struct _KPRCB *v45; // [rsp+50h] [rbp-B0h] BYREF
  _KPRCB **v46; // [rsp+58h] [rbp-A8h] BYREF
  _KPRCB **v47; // [rsp+60h] [rbp-A0h] BYREF
  _KPRCB **v48; // [rsp+68h] [rbp-98h] BYREF
  volatile __int64 *v49; // [rsp+70h] [rbp-90h] BYREF
  struct _KPRCB *v50; // [rsp+78h] [rbp-88h] BYREF
  struct _KPRCB *v51; // [rsp+80h] [rbp-80h] BYREF
  struct _KPRCB *v52; // [rsp+88h] [rbp-78h] BYREF
  __int128 v53; // [rsp+90h] [rbp-70h] BYREF
  __int128 v54; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v55[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v56[264]; // [rsp+B8h] [rbp-48h] BYREF
  int v57; // [rsp+218h] [rbp+118h] BYREF

  v57 = a2;
  memset_0(v56, 0, 0x100uLL);
  v3 = 0;
  v39[0] = 0;
  v49 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, v39);
  if ( *(unsigned __int8 *)(a1 + 124) == v57 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_58;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = 0;
    v6 = 0;
    _disable();
    KiEndThreadCycleAccumulation(CurrentPrcb, a1, 0LL, 0);
    v7 = v57;
    if ( v57 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v7;
    KiStartThreadCycleAccumulation(CurrentPrcb, (_KTHREAD *)a1, 0);
    v8 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
    _enable();
    v12 = KiComputeThreadQos(a1);
    if ( v12 != *(unsigned __int8 *)(a1 + 516) )
    {
      v54 = 0LL;
      v45 = CurrentPrcb;
      KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, (unsigned __int64 *)&v44);
      *(_BYTE *)(a1 + 516) = v12;
      if ( !CurrentPrcb->NextThread )
      {
        v14 = (*(_DWORD *)(a1 + 120) >> 1) & 1;
        v50 = CurrentPrcb;
        v46 = 0LL;
        v40 = 0;
        KiPrcbArrayForIsolationWidth((__int64)&v50, v14, &v46, &v40);
        if ( v40 )
        {
          v15 = v46;
          v16 = v40;
          do
          {
            v17 = *v15;
            (*v15)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*v15)->PriorityState[64].AllFields) & 7;
            KiUpdateThreadQosGroupingSummaries(v17);
            ++v15;
            --v16;
          }
          while ( v16 );
          v6 = 0;
        }
      }
      KiReleaseThreadStateLock(v13, (__int64)CurrentPrcb, &v44, 0LL, (volatile signed __int64 **)&v54);
    }
    Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
    if ( v12 == 4 )
    {
      if ( (unsigned int)KiCheckPreferredHeteroProcessor(a1, CurrentPrcb, 1) )
      {
        CurrentPrcb->QuantumEnd = 1;
        v5 = 1;
      }
      else
      {
        v6 = 1;
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
    if ( v5 )
    {
      KiSendSoftwareInterrupt(CurrentPrcb->Number, 2);
    }
    if ( v6 )
    {
      if ( (KiVelocityFlags & 0x20000000) != 0 )
      {
        KeCheckAndApplyBamQosV1(CurrentPrcb, 0LL);
      }
      else
      {
        KeCheckAndApplyBamQos(CurrentPrcb, a1);
      }
    }
    goto LABEL_58;
  }
  v53 = 0LL;
  v18 = KiAcquireThreadStateLockForWrite(
          (struct _KTHREAD *)a1,
          (__int64 *)&v45,
          &v44,
          &v49,
          (volatile signed __int64 **)&v53);
  v19 = v18;
  if ( v18 == 2 || *(_BYTE *)(a1 + 113) )
  {
    v21 = *(_DWORD *)(a1 + 536);
    v55[1] = 0;
    v55[0] = 2097153;
    memset_0(v56, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)v55, v21 & 0x7FFFFFFF);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KiIpiSendPacket(0, (char *)v55, (__int64)KiIpiUpdateThreadTag, a1, (__int64)&v57, 0LL);
    KiIpiStallOnPacketTargets(v23);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
  }
  else
  {
    v20 = v57;
    if ( v57 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v20;
  }
  v24 = KiComputeThreadQos(a1);
  v25 = *(unsigned __int8 *)(a1 + 516);
  v26 = v24;
  v27 = v45;
  v43 = v24;
  if ( v24 != v25 )
  {
    *(_BYTE *)(a1 + 516) = v24;
    if ( v19 == 2 )
    {
      if ( v27->NextThread )
      {
        goto LABEL_51;
      }
      v32 = (*(_DWORD *)(a1 + 120) >> 1) & 1;
      v52 = v27;
      v48 = 0LL;
      v42 = 0;
      KiPrcbArrayForIsolationWidth((__int64)&v52, v32, &v48, &v42);
      if ( !v42 )
      {
        goto LABEL_51;
      }
      v33 = v48;
      v34 = v42;
      do
      {
        v35 = *v33;
        (*v33)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*v33)->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v35);
        ++v33;
        --v34;
      }
      while ( v34 );
    }
    else
    {
      if ( v19 != 3 )
      {
        goto LABEL_51;
      }
      v28 = *(_DWORD *)(a1 + 120);
      v47 = 0LL;
      v41 = 0;
      v51 = v27;
      KiPrcbArrayForIsolationWidth((__int64)&v51, (v28 >> 1) & 1, &v47, &v41);
      if ( !v41 )
      {
        goto LABEL_51;
      }
      v29 = v47;
      v30 = v41;
      do
      {
        v31 = *v29;
        (*v29)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 516) ^ (*v29)->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v31);
        ++v29;
        --v30;
      }
      while ( v30 );
    }
    v3 = 0;
    v26 = v43;
  }
LABEL_51:
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( (_BYTE)v19 == 2 && v26 == 4 )
  {
    v37 = KiCheckPreferredHeteroProcessor(a1, v27, 1);
    if ( KeHeteroSystemQos || v37 )
    {
      v27->QuantumEnd = 1;
      v3 = 1;
    }
  }
  KiReleaseThreadStateLock(v36, (__int64)v27, &v44, (__int64)v49, (volatile signed __int64 **)&v53);
  *(_QWORD *)(a1 + 64) = 0LL;
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v3 )
  {
    KiSendSoftwareInterrupt(v27->Number, 2);
  }
LABEL_58:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39[0]);
  }
  result = v39[0];
  __writecr8(v39[0]);
  return result;
}
