/*
 * XREFs of PpmUpdatePerformanceFeedback
 * Callers:
 *     PopGetIdleTimesCallback
 *     PpmContinueActiveTimeAccumulation
 *     PpmContinueTimeAccumulation
 *     PpmEndActiveTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlGetReferenceTime
 *     HvlGetReferenceTimeUsingTscPage
 *     KeDisableInterrupts
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PpmUpdatePerformanceFeedback(struct _KPRCB *a1, unsigned __int8 a2, char a3, char a4, _QWORD *a5)
{
  bool v5; // zf
  unsigned __int8 v6; // di
  _QWORD *v7; // rdx
  unsigned __int64 v11; // r13
  _PPM_PERF_SNAPSHOT *v12; // r12
  unsigned __int64 ReferenceTime; // r9
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r15
  unsigned __int64 *StatisticsPage; // rax
  unsigned __int64 v17; // rcx
  _PROC_FEEDBACK *p_PerfFeedback; // rbx
  char v19; // r8
  __int64 i; // rcx
  __int64 v21; // rdx
  _PROC_FEEDBACK_COUNTER *v22; // rdx
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r9
  _PROC_PERF_CONSTRAINT *Constraint; // rcx
  _PROC_PERF_CONSTRAINT *v27; // rcx
  _PROC_FEEDBACK_COUNTER *v28; // rdi
  _PROC_FEEDBACK_COUNTER *v29; // rdi
  unsigned int UserTime; // edx
  unsigned int KernelTime; // r8d
  unsigned int v32; // eax
  unsigned int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 *v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 *v38; // rdi
  unsigned __int64 ReferenceTimeUsingTscPage; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // rax
  unsigned int v43; // r9d
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rax
  __int64 Context; // rcx
  unsigned __int64 v48; // r10
  unsigned __int64 LastReferenceCount; // rax
  unsigned int CachedValue; // r9d
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 UnaccountedKernelTime; // r10
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 *v59; // rbx
  signed __int32 v60; // eax
  signed __int32 v61; // ett
  unsigned __int8 Remote; // [rsp+30h] [rbp-D0h] BYREF
  char Reset; // [rsp+31h] [rbp-CFh] BYREF
  char v64; // [rsp+32h] [rbp-CEh]
  bool v65; // [rsp+33h] [rbp-CDh]
  int v66; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Scaling; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v68; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v69; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v70; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int CurrentLogEntry; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int Number; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int Initiator; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v74; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int64 v75; // [rsp+68h] [rbp-98h]
  __int64 v76; // [rsp+70h] [rbp-90h]
  unsigned __int64 v77; // [rsp+78h] [rbp-88h]
  _QWORD *v78; // [rsp+80h] [rbp-80h]
  _PROC_PERF_CONSTRAINT *v79; // [rsp+88h] [rbp-78h]
  unsigned __int64 v80; // [rsp+90h] [rbp-70h]
  unsigned __int64 InterruptTime; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 RawUnscaledTime; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 TotalUnscaleTime; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 HvCurrentTime; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 IdleAccumulation; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+C0h] [rbp-40h] BYREF
  char v87[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int *p_CurrentLogEntry; // [rsp+F0h] [rbp-10h]
  __int64 v89; // [rsp+F8h] [rbp-8h]
  unsigned int *p_Number; // [rsp+100h] [rbp+0h]
  __int64 v91; // [rsp+108h] [rbp+8h]
  unsigned __int64 *p_InterruptTime; // [rsp+110h] [rbp+10h]
  __int64 v93; // [rsp+118h] [rbp+18h]
  unsigned int *p_Initiator; // [rsp+120h] [rbp+20h]
  __int64 v95; // [rsp+128h] [rbp+28h]
  char *p_Reset; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  unsigned __int8 *p_Remote; // [rsp+140h] [rbp+40h]
  __int64 v99; // [rsp+148h] [rbp+48h]
  unsigned __int64 *p_RawUnscaledTime; // [rsp+150h] [rbp+50h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  unsigned __int64 *p_TotalUnscaleTime; // [rsp+160h] [rbp+60h]
  __int64 v103; // [rsp+168h] [rbp+68h]
  unsigned __int64 *p_HvCurrentTime; // [rsp+170h] [rbp+70h]
  __int64 v105; // [rsp+178h] [rbp+78h]
  unsigned __int64 *p_IdleAccumulation; // [rsp+180h] [rbp+80h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  unsigned int *v108; // [rsp+190h] [rbp+90h]
  __int64 v109; // [rsp+198h] [rbp+98h]
  unsigned int *CachedScalingFactor; // [rsp+1A0h] [rbp+A0h]
  __int64 v111; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *RawReferenceCount; // [rsp+1B0h] [rbp+B0h]
  __int64 v113; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 *RawActualCount; // [rsp+1C0h] [rbp+C0h]
  __int64 v115; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 *RawScaledTime; // [rsp+1D0h] [rbp+D0h]
  __int64 v117; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 *TotalScaleTime; // [rsp+1E0h] [rbp+E0h]
  __int64 v119; // [rsp+1E8h] [rbp+E8h]
  unsigned int *Value; // [rsp+1F0h] [rbp+F0h]
  __int64 v121; // [rsp+1F8h] [rbp+F8h]
  __int64 retaddr; // [rsp+248h] [rbp+148h]

  Remote = a2;
  v5 = a1->PowerState.Hypervisor == ProcHypervisorHvCounters;
  v6 = a2;
  v7 = a5;
  v78 = a5;
  Reset = a3;
  v66 = 0;
  v11 = 0LL;
  v75 = 0LL;
  v12 = 0LL;
  Scaling = 0;
  ReferenceTime = 0LL;
  v68 = 0LL;
  v14 = 0LL;
  v77 = 0LL;
  v15 = 0LL;
  if ( v5 )
  {
    StatisticsPage = a1->StatisticsPage;
    v64 = 1;
    v17 = StatisticsPage[DWORD2(xmmword_140E3EF50)] >> 1;
  }
  else
  {
    v64 = 0;
    v17 = 0LL;
  }
  v80 = v17;
  p_PerfFeedback = &a1->PowerState.PerfFeedback;
  if ( v6
    || (a1->PowerState.PerfFeedback.UnaccountedTime
     || a1->PowerState.PerfFeedback.UnaccountedKernelTime
     && (a1->UserTime != a1->PowerState.PerfFeedback.UserTimeLast
      || a1->KernelTime != a1->PowerState.PerfFeedback.KernelTimeLast)
     || a3 && v17 != a1->PowerState.PerfFeedback.IdleGenerationNumberLast)
    && (!a4 || !a1->PowerState.PerfFeedback.CounterReadOptimize) )
  {
    v19 = 0;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v22 = p_PerfFeedback->Counters[i];
      if ( v22 && v22->Affinitized )
      {
        if ( a3 )
        {
          return 0;
        }
        v19 = 1;
      }
    }
    if ( !v19 && !v6 && a4 )
    {
LABEL_35:
      v7 = v78;
      goto LABEL_36;
    }
    v65 = KeDisableInterrupts();
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)p_PerfFeedback, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)&a1->PowerState.PerfFeedback);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&a1->PowerState.PerfFeedback);
    }
    v23 = _InterlockedExchange64(&a1->PowerState.PerfFeedback.UnaccountedTime, 0LL);
    if ( v64 )
    {
      if ( a1 == KeGetCurrentPrcb() )
      {
        v35 = (__int64 *)&a1->StatisticsPage[HIDWORD(xmmword_140E3EF50)];
        do
        {
          v36 = *v35;
          v37 = *v35;
          v77 = a1->StatisticsPage[(unsigned int)xmmword_140E3EF60];
        }
        while ( v36 != v37 );
        v38 = &a1->StatisticsPage[DWORD1(xmmword_140E3EF60)];
        do
        {
          v15 = *v38;
          if ( (HvlEnlightenments & 0x100) != 0 )
          {
            ReferenceTimeUsingTscPage = HvlGetReferenceTimeUsingTscPage(0LL, v36);
          }
          else
          {
            ReferenceTimeUsingTscPage = __readmsr(0x40000020u);
            v36 = (unsigned __int64)HIDWORD(ReferenceTimeUsingTscPage) << 32;
          }
          v25 = ReferenceTimeUsingTscPage;
          v68 = ReferenceTimeUsingTscPage;
        }
        while ( v15 != *v38 );
        v6 = Remote;
      }
      else
      {
        if ( (HvlEnlightenments & 0x100) != 0 )
        {
          v24 = HvlGetReferenceTimeUsingTscPage(0LL, v21);
        }
        else
        {
          v24 = __readmsr(0x40000020u);
        }
        v25 = v24;
        v68 = v24;
        v15 = v24 - a1->StatisticsPage[DWORD1(xmmword_140E3EF50)];
        v77 = a1->StatisticsPage[(unsigned int)xmmword_140E3EF60];
      }
      v23 = v25 - v15 - a1->PowerState.PerfFeedback.HvActiveTimeLast;
      a1->PowerState.PerfFeedback.HvActiveTimeLast = v25 - v15;
    }
    a1->PowerState.PerfFeedback.UnscaledTime += v23;
    Constraint = a1->PowerState.CheckContext.Constraint;
    v79 = Constraint;
    if ( Constraint )
    {
      v12 = &Constraint->SnapshotLog[(unsigned __int64)Constraint->CurrentLogEntry];
      memset_0(v12, 0, sizeof(_PPM_PERF_SNAPSHOT));
      v27 = v79;
      ++v79->CurrentLogEntry;
      if ( v27->CurrentLogEntry == 8 )
      {
        v27->CurrentLogEntry = 0;
      }
      v12->Initiator = KeGetPcr()->Prcb.Number;
      v12->Reset = v6;
      v12->LogType = 0;
      v12->InterruptTime = RtlGetInterruptTimePrecise(&PerformanceCounter);
      v12->Remote = Reset;
      v12->RawUnscaledTime = v23;
      v12->TotalUnscaleTime = a1->PowerState.PerfFeedback.UnscaledTime;
      v12->HvCurrentTime = v68;
      v12->IdleAccumulation = v15;
    }
    v28 = a1->PowerState.PerfFeedback.Counters[0];
    if ( !v28 )
    {
LABEL_26:
      v29 = a1->PowerState.PerfFeedback.Counters[1];
      if ( !v29 )
      {
LABEL_27:
        if ( v12 && (unsigned int)dword_140E07748 > 5 )
        {
          v89 = 4LL;
          v91 = 4LL;
          v93 = 8LL;
          CurrentLogEntry = v79->CurrentLogEntry;
          p_CurrentLogEntry = &CurrentLogEntry;
          Number = a1->Number;
          p_Number = &Number;
          InterruptTime = v12->InterruptTime;
          p_InterruptTime = &InterruptTime;
          Initiator = v12->Initiator;
          p_Initiator = &Initiator;
          Reset = v12->Reset;
          p_Reset = &Reset;
          Remote = v12->Remote;
          p_Remote = &Remote;
          RawUnscaledTime = v12->RawUnscaledTime;
          p_RawUnscaledTime = &RawUnscaledTime;
          TotalUnscaleTime = v12->TotalUnscaleTime;
          p_TotalUnscaleTime = &TotalUnscaleTime;
          HvCurrentTime = v12->HvCurrentTime;
          p_HvCurrentTime = &HvCurrentTime;
          IdleAccumulation = v12->IdleAccumulation;
          p_IdleAccumulation = &IdleAccumulation;
          v74 = Scaling;
          v108 = &v74;
          CachedScalingFactor = v12->CachedScalingFactor;
          RawReferenceCount = v12->RawReferenceCount;
          RawActualCount = v12->RawActualCount;
          RawScaledTime = v12->RawScaledTime;
          TotalScaleTime = v12->TotalScaleTime;
          Value = v12->Value;
          v95 = 4LL;
          v97 = 1LL;
          v99 = 1LL;
          v101 = 8LL;
          v103 = 8LL;
          v105 = 8LL;
          v107 = 8LL;
          v109 = 4LL;
          v111 = 8LL;
          v113 = 16LL;
          v115 = 16LL;
          v117 = 16LL;
          v119 = 16LL;
          v121 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E07748,
            (unsigned __int8 *)&word_140048FBE,
            0LL,
            0LL,
            0x13u,
            (PEVENT_DATA_DESCRIPTOR)v87);
        }
        if ( a1->PowerState.PerfFeedback.KernelTimesIndex == 2 )
        {
          a1->PowerState.PerfFeedback.UnaccountedKernelTime += 100 * v23;
        }
        UserTime = a1->UserTime;
        KernelTime = a1->KernelTime;
        v32 = KernelTime - a1->PowerState.PerfFeedback.KernelTimeLast;
        v33 = v32 + UserTime - a1->PowerState.PerfFeedback.UserTimeLast;
        if ( v33 )
        {
          UnaccountedKernelTime = a1->PowerState.PerfFeedback.UnaccountedKernelTime;
          a1->PowerState.PerfFeedback.UnaccountedKernelTime = 0LL;
          a1->PowerState.PerfFeedback.UserTimeLast = UserTime;
          a1->PowerState.PerfFeedback.KernelTimeLast = KernelTime;
          if ( v32 )
          {
            v66 = v32 / v33;
            a1->PowerState.PerfFeedback.PerformanceScaledKernelTime += UnaccountedKernelTime * (v32 / v33);
          }
        }
        a1->PowerState.PerfFeedback.IdleGenerationNumberLast = v80;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)p_PerfFeedback, 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)&a1->PowerState.PerfFeedback, retaddr);
        }
        if ( v65 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v60 = *SchedulerAssist;
            do
            {
              v61 = v60;
              v60 = _InterlockedCompareExchange(SchedulerAssist, v60 & 0xFFDFFFFF, v60);
            }
            while ( v61 != v60 );
            if ( (v60 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
        }
        ReferenceTime = v68;
        v14 = v77;
        goto LABEL_35;
      }
      Context = v29->Context;
      v5 = v29->Differential == 0;
      v69 = 0LL;
      v70 = 0LL;
      if ( v5 )
      {
        guard_dispatch_icall_no_overrides(Context, &v66);
        CachedValue = v66;
        v48 = v75;
        goto LABEL_73;
      }
      guard_dispatch_icall_no_overrides(Context, Remote, &v70, &v69);
      v48 = v69;
      v11 = v70;
      if ( !Remote )
      {
        LastReferenceCount = v29->LastReferenceCount;
        if ( v70 == LastReferenceCount )
        {
LABEL_72:
          CachedValue = v29->CachedValue;
          v66 = CachedValue;
LABEL_73:
          if ( v29->Differential )
          {
            v51 = v23 * CachedValue;
            if ( v51 )
            {
              v76 = (v51 * (unsigned __int128)0x64uLL) >> 64;
              if ( is_mul_ok(v51, 0x64uLL) )
              {
                v52 = (100 * v51) >> 16;
              }
              else
              {
                v52 = ((100 * (v51 - (v51 >> 16 << 16))) >> 16) + 100 * (v51 >> 16);
              }
            }
            else
            {
              v52 = 0LL;
            }
          }
          else
          {
            v52 = v23 * CachedValue;
          }
          a1->PowerState.PerfFeedback.ScaledTime[1] += v52;
          if ( v12 )
          {
            if ( v29->Differential )
            {
              v12->CachedScalingFactor[1] = CachedValue;
              v12->RawReferenceCount[1] = v11;
              v12->RawActualCount[1] = v48;
              v12->RawScaledTime[1] = v52;
              v12->TotalScaleTime[1] = a1->PowerState.PerfFeedback.ScaledTime[1];
              Scaling = v29->Scaling;
            }
            else
            {
              v12->Value[1] = CachedValue;
            }
          }
          if ( a1->PowerState.PerfFeedback.KernelTimesIndex == 1 )
          {
            a1->PowerState.PerfFeedback.UnaccountedKernelTime += v52;
          }
          goto LABEL_27;
        }
        v29->CachedValue = (v69 - v29->LastActualCount) * v29->Scaling / (v70 - LastReferenceCount);
      }
      v29->LastReferenceCount = v11;
      v29->LastActualCount = v48;
      goto LABEL_72;
    }
    v40 = v28->Context;
    v69 = 0LL;
    v70 = 0LL;
    if ( !v28->Differential )
    {
      guard_dispatch_icall_no_overrides(v40, &v66);
      v43 = v66;
      goto LABEL_58;
    }
    guard_dispatch_icall_no_overrides(v40, Remote, &v70, &v69);
    v41 = v69;
    v11 = v70;
    v75 = v69;
    if ( !Remote )
    {
      v42 = v28->LastReferenceCount;
      if ( v70 == v42 )
      {
LABEL_57:
        v43 = v28->CachedValue;
        v66 = v43;
LABEL_58:
        if ( v28->Differential )
        {
          v44 = v23 * v43;
          if ( v44 )
          {
            v76 = (v44 * (unsigned __int128)0x64uLL) >> 64;
            if ( is_mul_ok(v44, 0x64uLL) )
            {
              v45 = (100 * v44) >> 16;
            }
            else
            {
              v45 = ((100 * (v44 - (v44 >> 16 << 16))) >> 16) + 100 * (v44 >> 16);
            }
          }
          else
          {
            v45 = 0LL;
          }
        }
        else
        {
          v45 = v23 * v43;
        }
        a1->PowerState.PerfFeedback.ScaledTime[0] += v45;
        if ( v12 )
        {
          if ( v28->Differential )
          {
            v46 = v75;
            v12->CachedScalingFactor[0] = v43;
            v12->RawActualCount[0] = v46;
            v12->RawReferenceCount[0] = v11;
            v12->RawScaledTime[0] = v45;
            v12->TotalScaleTime[0] = a1->PowerState.PerfFeedback.ScaledTime[0];
            Scaling = v28->Scaling;
          }
          else
          {
            v12->Value[0] = v43;
          }
        }
        if ( !a1->PowerState.PerfFeedback.KernelTimesIndex )
        {
          a1->PowerState.PerfFeedback.UnaccountedKernelTime += v45;
        }
        goto LABEL_26;
      }
      v28->CachedValue = (v69 - v28->LastActualCount) * v28->Scaling / (v70 - v42);
    }
    v28->LastActualCount = v41;
    v28->LastReferenceCount = v11;
    goto LABEL_57;
  }
LABEL_36:
  if ( v7 )
  {
    if ( !ReferenceTime )
    {
      if ( a1 == KeGetCurrentPrcb() )
      {
        v57 = a1->StatisticsPage[HIDWORD(xmmword_140E3EF50)];
        v14 = a1->StatisticsPage[(unsigned int)xmmword_140E3EF60];
        v58 = DWORD1(xmmword_140E3EF60);
        v59 = &a1->StatisticsPage[DWORD1(xmmword_140E3EF60)];
        do
        {
          v15 = *v59;
          ReferenceTime = HvlGetReferenceTime(v58, v57);
        }
        while ( v15 != *v59 );
      }
      else
      {
        if ( (HvlEnlightenments & 0x100) != 0 )
        {
          v34 = HvlGetReferenceTimeUsingTscPage(0LL, (__int64)v7);
        }
        else
        {
          v34 = __readmsr(0x40000020u);
        }
        ReferenceTime = v34;
        v15 = v34 - a1->StatisticsPage[DWORD1(xmmword_140E3EF50)];
        v14 = a1->StatisticsPage[(unsigned int)xmmword_140E3EF60];
      }
      v7 = v78;
    }
    *v7 = ReferenceTime;
    v7[1] = v15;
    v7[2] = v14;
  }
  return 1;
}
