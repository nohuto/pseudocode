/*
 * XREFs of KiRetireDpcList
 * Callers:
 *     KiExecuteDpcDelegate
 *     KiExecuteSmtIsolationThread
 *     KiIdleLoop
 *     KxSwapStacksAndRetireDpcList
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEndCounterAccumulation
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiNormalPriorityReadyScan
 *     KiQueryEffectivePriorityThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectActiveTimerTable
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     KiTryUnwaitThread
 *     KiUpdateThreadHgsFeedback
 *     memset_0
 *     PoGetFrequencyBucket
 *     RtlBackoff
 */

signed __int16 __fastcall KiRetireDpcList(struct _KPRCB *a1)
{
  struct _KPRCB *v1; // rbx
  __int64 ExSaPageArray; // r8
  __int64 SparePtr; // r9
  _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v5; // r12
  unsigned __int64 *v6; // r15
  __int64 v7; // r13
  __int64 CurrentRunTime; // rdx
  LARGE_INTEGER v9; // rdi
  unsigned __int64 v10; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  LARGE_INTEGER v13; // rdx
  unsigned __int64 *v14; // r11
  unsigned __int64 *v15; // rax
  unsigned __int64 v16; // rdx
  LARGE_INTEGER v17; // r8
  unsigned __int128 v18; // rax
  unsigned __int64 v19; // r10
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r10
  LARGE_INTEGER *v23; // rcx
  int v24; // r15d
  unsigned __int64 v25; // rcx
  char Size; // di
  unsigned int v27; // eax
  unsigned int v28; // ecx
  int v29; // edx
  __int64 v30; // rcx
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  __int64 v36; // rax
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  int BamQosLevel; // ecx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int16 v42; // di
  struct _KPRCB *v43; // rcx
  unsigned __int32 *v44; // r8
  struct _KPRCB *v45; // rcx
  unsigned __int32 *v46; // r8
  volatile signed __int32 *p_Lock; // rdi
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *v49; // r12
  unsigned int v50; // r14d
  LIST_ENTRY *Flink; // r14
  LIST_ENTRY *v52; // rcx
  __int64 v53; // rax
  struct _LIST_ENTRY *v54; // rdx
  char v55; // cl
  bool v56; // zf
  LARGE_INTEGER v57; // rdi
  __int64 v58; // r15
  LONGLONG v59; // r11
  __int64 v60; // r10
  LARGE_INTEGER v61; // rax
  unsigned __int8 v62; // cl
  unsigned __int64 QpcToTscIncrement; // rax
  LARGE_INTEGER v64; // rdx
  LARGE_INTEGER *v65; // r14
  _PROC_PERF_DOMAIN *v66; // rax
  _PROC_PERF_CONSTRAINT *v67; // r8
  unsigned int GuaranteedPercent; // ecx
  unsigned int v69; // edx
  unsigned __int16 *v70; // rcx
  __int64 v71; // rax
  _BYTE *v72; // rax
  _QWORD *v73; // rcx
  unsigned int *v74; // r10
  __int64 v75; // rdi
  _QWORD *v76; // r11
  signed __int16 result; // ax
  signed __int16 v78; // tt
  __int16 v79; // r9
  signed __int16 v80; // tt
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  _QWORD *v82; // rax
  unsigned __int128 v83; // rax
  LARGE_INTEGER v84; // r8
  int v85; // edx
  LARGE_INTEGER v86; // r10
  unsigned __int64 v87; // r15
  unsigned __int64 v88; // r14
  unsigned __int64 v89; // r11
  LARGE_INTEGER v90; // rax
  unsigned __int8 v91; // cl
  unsigned __int64 v92; // rax
  LARGE_INTEGER v93; // rdx
  unsigned __int64 StartCyclesQpc; // rdx
  unsigned __int64 *v95; // rdx
  __int64 v96; // r11
  _BYTE *v97; // rax
  _QWORD *v98; // rax
  __int64 v99; // r10
  _QWORD *v100; // r8
  __int64 v101; // r9
  unsigned int *v102; // rbx
  _BYTE *SchedulerAssist; // rax
  LARGE_INTEGER v104; // r8
  unsigned __int64 *v105; // rdx
  int v106; // edx
  int EffectivePriorityThread; // eax
  __int64 active; // rax
  __int64 v109; // rdx
  unsigned int v110; // r13d
  __int64 v111; // r10
  __int64 v112; // r8
  __int64 v113; // r9
  char v114; // r12
  char v115; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *v117; // r8
  unsigned __int32 v118; // eax
  __int64 v119; // rdx
  unsigned __int32 v120; // ett
  unsigned __int32 v121; // eax
  __int64 v122; // rdx
  unsigned __int32 v123; // ett
  unsigned int v124; // eax
  struct _KPRCB *v125; // rcx
  unsigned __int32 *v126; // r8
  unsigned __int32 v127; // eax
  __int64 v128; // rdx
  unsigned __int32 v129; // ett
  struct _KPRCB *v130; // rcx
  unsigned __int32 *v131; // r8
  unsigned __int32 v132; // eax
  __int64 v133; // rdx
  unsigned __int32 v134; // ett
  unsigned __int32 v135; // eax
  __int64 v136; // rdx
  unsigned __int32 v137; // ett
  unsigned int ExpectedRunTime; // eax
  __int64 v139; // rcx
  __int64 v140; // rax
  char v141; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *p_StartCycles; // [rsp+30h] [rbp-D0h]
  __int64 *p_StartCyclesQpc; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v144; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 *v145; // [rsp+50h] [rbp-B0h]
  __int64 v146; // [rsp+58h] [rbp-A8h]
  int v147; // [rsp+60h] [rbp-A0h]
  __int64 v148; // [rsp+68h] [rbp-98h]
  __int64 v149; // [rsp+70h] [rbp-90h]
  __int64 v150; // [rsp+78h] [rbp-88h]
  __int64 v151; // [rsp+80h] [rbp-80h]
  unsigned __int64 v152; // [rsp+88h] [rbp-78h]
  unsigned __int64 v153; // [rsp+98h] [rbp-68h]
  __int64 v154; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v155; // [rsp+A8h] [rbp-58h]
  struct _KPRCB *v156; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v157; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v158; // [rsp+C8h] [rbp-38h]

  v1 = a1;
  v156 = a1;
  memset_0((char *)&v157 + 4, 0, 0x18CuLL);
  CurrentThread = v1->CurrentThread;
  v5 = 0LL;
  p_StartCyclesQpc = (__int64 *)&v1->StartCyclesQpc;
  LODWORD(v157) = 0;
  v6 = &v1->StartCyclesQpc;
  v144 = &v1->StartCyclesQpc;
  p_StartCycles = &v1->StartCycles;
  v7 = 1LL;
  v145 = &v1->StartCycles;
  while ( 1 )
  {
    v1->NestingLevel = 1;
    CurrentRunTime = 0xFFFFFFFFLL;
    v9.QuadPart = 0LL;
    v10 = 0LL;
    if ( !v1->CycleAccumulationInitialized )
    {
      goto LABEL_132;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = v1->QpcToTscIncrementShift;
    v153 = 0LL;
    v9 = PerformanceCounter;
    v13 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v13.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    v14 = v145;
    v15 = v145;
    v153 = ((unsigned __int64)v13.QuadPart * (unsigned __int128)v1->QpcToTscIncrement) >> 64;
    v5 = v153 - *v145;
    v10 = v153;
    p_StartCycles = v145;
    if ( !KiTickAccumulationFromAccountingPeriods )
    {
      v23 = (LARGE_INTEGER *)p_StartCyclesQpc;
LABEL_10:
      CurrentRunTime = 0xFFFFFFFFLL;
      goto LABEL_11;
    }
    v16 = *v6;
    if ( !SharedUserData.QpcFrequency )
    {
      v15 = v145;
      v23 = (LARGE_INTEGER *)v6;
      p_StartCycles = v145;
      p_StartCyclesQpc = (__int64 *)v6;
      goto LABEL_10;
    }
    v148 = 0LL;
    v149 = 0LL;
    v17 = v9;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v18 = (v16 << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v17.QuadPart = v9.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v18 = v16 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    }
    v19 = *((_QWORD *)&v18 + 1);
    v148 = *((_QWORD *)&v18 + 1);
    v20 = ((unsigned __int64)v17.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    ExSaPageArray = (__int64)v144;
    SparePtr = v20;
    v149 = v20;
    v21 = ((unsigned __int64)v20 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64;
    v22 = (unsigned __int64)((v19 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
    v15 = v145;
    p_StartCycles = v145;
    v23 = (LARGE_INTEGER *)v144;
    p_StartCyclesQpc = (__int64 *)v144;
    v24 = (v21 >> KiMaximumIncrementShiftCount) - v22;
    if ( (unsigned int)(v21 >> KiMaximumIncrementShiftCount) == (_DWORD)v22 )
    {
      goto LABEL_10;
    }
    if ( (CurrentThread->MiscFlags & 0x400) != 0
      || (((unsigned __int64)v9.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(CurrentThread->ModeHistory) )
    {
      v1->KernelTime += v24;
      CurrentThread->SchedulerApc.SpareLong0 += v24;
    }
    else
    {
      v1->UserTime += v24;
      CurrentThread->UserTime += v24;
    }
    v15 = v14;
    p_StartCyclesQpc = (__int64 *)v23;
    p_StartCycles = v14;
    if ( CurrentThread == v1->IdleThread )
    {
      goto LABEL_10;
    }
    p_StartCycles = v14;
    p_StartCyclesQpc = (__int64 *)ExSaPageArray;
    EffectivePriorityThread = KiQueryEffectivePriorityThread((__int64)CurrentThread, v1);
    CurrentRunTime = 0xFFFFFFFFLL;
    if ( EffectivePriorityThread < 8 )
    {
      v1->AvailableTime += v24;
      v15 = v145;
      v23 = (LARGE_INTEGER *)v144;
      p_StartCycles = v145;
      p_StartCyclesQpc = (__int64 *)v144;
    }
    else
    {
LABEL_132:
      v15 = p_StartCycles;
      v23 = (LARGE_INTEGER *)p_StartCyclesQpc;
    }
LABEL_11:
    *v23 = v9;
    *v15 = v10;
    CurrentThread->CycleTime += v5;
    if ( CurrentThread != v1->IdleThread )
    {
      v25 = ((v5 * v1->CpuCycleScalingFactor) >> 16) + CurrentThread->CurrentRunTime;
      if ( v25 > 0xFFFFFFFF )
      {
        LODWORD(v25) = -1;
      }
      CurrentThread->CurrentRunTime = v25;
    }
    Size = CurrentThread->Header.Size;
    if ( (Size & 0xBE) != 0 )
    {
      if ( Size < 0 )
      {
        ExSaPageArray = (__int64)v1->ExSaPageArray;
        v27 = (LODWORD(CurrentThread->Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
        _BitScanReverse(&v28, v27);
        SparePtr = (LODWORD(CurrentThread->Process->PerProcessorCycleTimes) >> 4) & 0x1FF;
        v29 = 1 << v28;
        v30 = v28 - 2;
        v147 = v30;
        CurrentRunTime = *(_QWORD *)(*(_QWORD *)(ExSaPageArray + 8 * v30) + 8LL * (v27 ^ v29) + 8);
        *(_QWORD *)(CurrentRunTime + 8 * SparePtr) += v5;
        Size &= ~0x80u;
      }
      if ( (Size & 0x10) != 0 )
      {
        CurrentRunTime = 8LL * (unsigned __int8)CurrentThread->Tag + 34440;
        *(_QWORD *)((char *)&v1->MxCsr + CurrentRunTime) += v5;
        Size &= ~0x10u;
      }
      if ( (Size & 0x20) != 0 )
      {
        SparePtr = (__int64)CurrentThread[1].WaitBlock[2].SparePtr;
        if ( SparePtr )
        {
          Domain = v1->PowerState.CheckContext.Domain;
          Constraint = v1->PowerState.CheckContext.Constraint;
          if ( Domain && Constraint )
          {
            if ( Constraint->Selection.Autonomous )
            {
              LatestFrequencyPercent = Constraint->LatestFrequencyPercent;
            }
            else
            {
              LatestFrequencyPercent = Constraint->Selection.SelectedPercent;
              if ( LatestFrequencyPercent >= Domain->GuaranteedPercent )
              {
                LatestFrequencyPercent = Domain->GuaranteedPercent;
              }
            }
          }
          else
          {
            LatestFrequencyPercent = 100;
          }
          ExSaPageArray = 0LL;
          FrequencyBucketThresholds = v1->PowerState.FrequencyBucketThresholds;
          do
          {
            if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
            {
              break;
            }
            ExSaPageArray = (unsigned int)(ExSaPageArray + 1);
            ++FrequencyBucketThresholds;
          }
          while ( (unsigned int)ExSaPageArray < 3 );
          ArchitecturalEfficiencyClass = v1->PowerState.ArchitecturalEfficiencyClass;
          v146 = 0LL;
          CurrentRunTime = 2LL * (unsigned int)ExSaPageArray;
          v36 = SparePtr + (ArchitecturalEfficiencyClass != 0 ? 8 : 0);
          *(_QWORD *)(v36 + 16LL * (unsigned int)ExSaPageArray) += v5;
          v37 = *(_DWORD *)(SparePtr + 192);
          if ( KiTimelineBitmapTime > v37 )
          {
            LODWORD(v146) = KiTimelineBitmapTime;
            CurrentRunTime = KiTimelineBitmapTime - v37;
            if ( (unsigned int)CurrentRunTime >= 0x20 )
            {
              HIDWORD(v146) = 1;
            }
            else
            {
              HIDWORD(v146) = (*(_DWORD *)(SparePtr + 196) << (KiTimelineBitmapTime - v37)) | 1;
            }
            *(_QWORD *)(SparePtr + 192) = v146;
          }
          else
          {
            v38 = v37 - KiTimelineBitmapTime;
            if ( v38 < 0x20 )
            {
              *(_DWORD *)(SparePtr + 196) |= 1 << v38;
            }
          }
          if ( !KiEfficiencyClassSystem )
          {
            BamQosLevel = CurrentThread->BamQosLevel;
            if ( ((BamQosLevel - 2) & 0xFFFFFFFB) == 0 || (_BYTE)BamQosLevel == 5 )
            {
              CurrentRunTime = 2LL * (unsigned int)ExSaPageArray;
              *(_QWORD *)(SparePtr + 16LL * (unsigned int)ExSaPageArray + 8) += v5;
            }
          }
          if ( CurrentThread[1].WaitBlock[1].Object )
          {
            v40 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
            *(_QWORD *)(v40 + SparePtr + 16 * ((unsigned int)ExSaPageArray + 8LL)) += v5;
            v41 = 64LL;
            if ( ArchitecturalEfficiencyClass )
            {
              v41 = 72LL;
            }
            CurrentRunTime = 2LL * (unsigned int)ExSaPageArray;
            _InterlockedAdd64(
              (volatile signed __int64 *)(*((_QWORD *)CurrentThread[1].WaitBlock[1].Object + 209)
                                        + v41
                                        + 16LL * (unsigned int)ExSaPageArray),
              v5);
          }
        }
        Size &= ~0x20u;
      }
      if ( (Size & 0x40) != 0 )
      {
        SchedulerAssist = CurrentThread->SchedulerAssist;
        if ( SchedulerAssist )
        {
          SchedulerAssist[64] = 0;
        }
      }
      if ( KiHgsPlusEnabled )
      {
        KiUpdateThreadHgsFeedback(v1, (__int64)CurrentThread, v5, 0);
      }
      if ( v1->CyclesByThreadType )
      {
        if ( CurrentThread->Process != (_KPROCESS *)&KiInitialProcess )
        {
          ExSaPageArray = CurrentThread->BamQosLevel;
          if ( CurrentThread->BamQosLevel < 7u )
          {
            ExpectedRunTime = CurrentThread->ExpectedRunTime;
            CurrentRunTime = CurrentThread->CurrentRunTime;
            if ( (unsigned int)CurrentRunTime <= ExpectedRunTime )
            {
              CurrentRunTime = ExpectedRunTime;
            }
            v139 = CurrentThread->HardwareFeedbackClass
                 + KiHgsPlusConfiguration
                 * ((unsigned int)((unsigned int)CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles)
                  + 2 * (_DWORD)ExSaPageArray);
            v1->CyclesByThreadType[v139] += v5;
          }
        }
      }
      if ( (Size & 0xBE) != 0 )
      {
        SchedulingGroup = CurrentThread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v82 = (_QWORD *)((char *)&SchedulingGroup->Policy + v1->ScbOffset);
          do
          {
            *v82 += v5;
            v82 = (_QWORD *)v82[52];
          }
          while ( v82 );
        }
        if ( (CurrentThread->Header.Size & 8) != 0 && CurrentThread->Process != (_KPROCESS *)&KiInitialProcess )
        {
          ExSaPageArray = (__int64)v1->SchedulerSubNode;
          v140 = *(_QWORD *)(ExSaPageArray + 128);
          CurrentRunTime = v140 & CurrentThread->Affinity->Bitmap[*(unsigned __int16 *)(ExSaPageArray + 136)];
          if ( CurrentRunTime != v140 )
          {
            v1->AffinitizedCycles += v5;
          }
        }
        if ( CurrentThread->WaitBlock[0].SparePtr )
        {
          KiEndCounterAccumulation((__int64)CurrentThread);
        }
      }
    }
    KiRcuCheckQuiescent((__int64)v1, CurrentRunTime, ExSaPageArray, SparePtr);
    v42 = v1->DpcRequestSlot[0];
    v1->DpcRequestSlot[0] = 1;
    if ( (v42 & 8) != 0 )
    {
      v42 &= ~8u;
      active = KiSelectActiveTimerTable((__int64)v1, 1);
      v109 = active;
      if ( active )
      {
        v110 = *(_DWORD *)(active + 16912);
        v111 = KiLastNonHrTimerExpiration;
        v112 = KiLastPseudoHrTimerExpiration;
        v113 = *(_QWORD *)(active + 16896);
        v114 = KiLastPseudoHrTimerExpiration != v113;
        v115 = KiLastNonHrTimerExpiration != *(_QWORD *)(active + 16904);
        if ( KiGlobalTimerResolutionRequests )
        {
          v115 = KiLastPseudoHrTimerExpiration != v113;
        }
        if ( KiLastPseudoHrTimerExpiration != v113 )
        {
          *(_QWORD *)(active + 16896) = KiLastPseudoHrTimerExpiration;
          *(_DWORD *)(active + 16912) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        }
        if ( v115 )
        {
          v124 = *(_DWORD *)(active + 16916);
          *(_QWORD *)(v109 + 16904) = v111;
          if ( v110 >= v124 )
          {
            v110 = v124;
          }
          *(_DWORD *)(v109 + 16916) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        }
        if ( v112 != v113 || v115 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v117 = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
          if ( v117 )
          {
            _m_prefetchw(v117);
            v127 = *v117;
            do
            {
              v128 = v127;
              LODWORD(v128) = v127 & 0xFFDFFFFF;
              v129 = v127;
              v127 = _InterlockedCompareExchange((volatile signed __int32 *)v117, v127 & 0xFFDFFFFF, v127);
            }
            while ( v129 != v127 );
            if ( (v127 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb, v128, v117);
            }
          }
          _enable();
          v158 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          KiTimerExpiration((__int64)v1, v110, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, v115, &v157);
        }
        else
        {
          v125 = KeGetCurrentPrcb();
          v126 = (unsigned __int32 *)v125->SchedulerAssist;
          if ( v126 )
          {
            _m_prefetchw(v126);
            v132 = *v126;
            do
            {
              v133 = v132;
              LODWORD(v133) = v132 & 0xFFDFFFFF;
              v134 = v132;
              v132 = _InterlockedCompareExchange((volatile signed __int32 *)v126, v132 & 0xFFDFFFFF, v132);
            }
            while ( v134 != v132 );
            if ( (v132 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v125, v133, v126);
            }
          }
          _enable();
          v158 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( v1->ClockOwner )
        {
          KiTimer2Expiration((__int64)v1, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, v114, v115, &v157);
        }
        v7 = 1LL;
        _disable();
      }
      else
      {
        v130 = KeGetCurrentPrcb();
        v131 = (unsigned __int32 *)v130->SchedulerAssist;
        if ( v131 )
        {
          _m_prefetchw(v131);
          v135 = *v131;
          do
          {
            v136 = v135;
            LODWORD(v136) = v135 & 0xFFDFFFFF;
            v137 = v135;
            v135 = _InterlockedCompareExchange((volatile signed __int32 *)v131, v135 & 0xFFDFFFFF, v135);
          }
          while ( v137 != v135 );
          if ( (v135 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v130, v136, v131);
          }
        }
        _enable();
        v158 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        _disable();
      }
    }
    if ( (v42 & 0x40) != 0 )
    {
      v43 = KeGetCurrentPrcb();
      v42 &= ~0x40u;
      v44 = (unsigned __int32 *)v43->SchedulerAssist;
      if ( v44 )
      {
        _m_prefetchw(v44);
        v118 = *v44;
        do
        {
          v119 = v118;
          LODWORD(v119) = v118 & 0xFFDFFFFF;
          v120 = v118;
          v118 = _InterlockedCompareExchange((volatile signed __int32 *)v44, v118 & 0xFFDFFFFF, v118);
        }
        while ( v120 != v118 );
        if ( (v118 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v43, v119, v44);
        }
      }
      _enable();
      KiNormalPriorityReadyScan(v1);
      _disable();
    }
    if ( !KiExecuteAllDpcs(v1, CurrentThread, &v157, 0) )
    {
      break;
    }
    if ( (v42 & 4) != 0 )
    {
      v45 = KeGetCurrentPrcb();
      v46 = (unsigned __int32 *)v45->SchedulerAssist;
      if ( v46 )
      {
        _m_prefetchw(v46);
        v121 = *v46;
        do
        {
          v122 = v121;
          LODWORD(v122) = v121 & 0xFFDFFFFF;
          v123 = v121;
          v121 = _InterlockedCompareExchange((volatile signed __int32 *)v46, v121 & 0xFFDFFFFF, v121);
        }
        while ( v123 != v121 );
        if ( (v121 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v45, v122, v46);
        }
      }
      _enable();
      p_Lock = &v1->DpcGate.Header.Lock;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v49 = KeGetCurrentPrcb();
      v50 = 0;
      if ( _interlockedbittestandset(p_Lock, 7u) )
      {
        do
        {
          if ( (++v50 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v50);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*p_Lock & 0x80u) != 0 || _interlockedbittestandset(p_Lock, 7u) );
      }
      if ( !v1->DpcGate.Header.SignalState )
      {
        Flink = v1->DpcGate.Header.WaitListHead.Flink;
        v1->DpcGate.Header.SignalState = 1;
        while ( Flink != &v1->DpcGate.Header.WaitListHead )
        {
          v52 = Flink->Flink;
          v53 = (__int64)Flink;
          Flink = v52;
          v54 = *(struct _LIST_ENTRY **)(v53 + 8);
          if ( v52->Blink != (struct _LIST_ENTRY *)v53 || v54->Flink != (struct _LIST_ENTRY *)v53 )
          {
            __fastfail(3u);
          }
          v54->Flink = v52;
          v52->Blink = v54;
          v55 = *(_BYTE *)(v53 + 16);
          switch ( v55 )
          {
            case 1:
              if ( (unsigned __int8)KiTryUnwaitThread((__int64)v49, v53, *(unsigned __int16 *)(v53 + 18), 0LL) )
              {
                v56 = v1->DpcGate.Header.SignalState-- == 1;
                if ( v56 )
                {
                  goto LABEL_67;
                }
              }
              break;
            case 2:
              *(_BYTE *)(v53 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v53 + 24), (__int64 *)v53);
              v56 = v1->DpcGate.Header.SignalState-- == 1;
              if ( v56 )
              {
                goto LABEL_67;
              }
              break;
            case 4:
              *(_BYTE *)(v53 + 17) = 5;
              v1->DpcGate.Header.SignalState = 0;
              KeInsertQueueDpc(*(PRKDPC *)(v53 + 24), &v1->DpcGate, (PVOID)v53);
              break;
            default:
              KiTryUnwaitThread((__int64)v49, v53, 256LL, 0LL);
              break;
          }
        }
      }
LABEL_67:
      _InterlockedAnd(p_Lock, 0xFFFFFF7F);
      v141 = CurrentIrql;
      v7 = 1LL;
      KiExitDispatcher(v49, v141);
      _disable();
    }
    v5 = 0LL;
    v57.QuadPart = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v60 = 0LL;
    if ( v1->CycleAccumulationInitialized )
    {
      v61 = KeQueryPerformanceCounter(0LL);
      v62 = v1->QpcToTscIncrementShift;
      v57 = v61;
      QpcToTscIncrement = v1->QpcToTscIncrement;
      v64 = v57;
      v154 = 0LL;
      if ( v62 )
      {
        v64.QuadPart = v57.QuadPart << v62;
      }
      v65 = (LARGE_INTEGER *)p_StartCyclesQpc;
      SparePtr = (__int64)p_StartCycles;
      ExSaPageArray = *p_StartCyclesQpc;
      v154 = ((unsigned __int64)v64.QuadPart * (unsigned __int128)QpcToTscIncrement) >> 64;
      v60 = v154 - *p_StartCycles;
      v59 = v57.QuadPart - ExSaPageArray;
      v58 = v154;
      if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
      {
        v150 = 0LL;
        v151 = 0LL;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v83 = (unsigned __int64)(ExSaPageArray << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v84.QuadPart = v57.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v83 = (unsigned __int64)ExSaPageArray * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v84 = v57;
        }
        v150 = *((_QWORD *)&v83 + 1);
        ExSaPageArray = ((unsigned __int64)v84.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
        v151 = ExSaPageArray;
        v65 = (LARGE_INTEGER *)p_StartCyclesQpc;
        v85 = ((unsigned __int64)(((unsigned __int64)ExSaPageArray
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
            - ((unsigned __int64)((*((unsigned __int64 *)&v83 + 1)
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
        SparePtr = (__int64)p_StartCycles;
        if ( v85 )
        {
          v1->KernelTime += v85;
          v1->DpcTime += v85;
        }
      }
    }
    else
    {
      SparePtr = (__int64)p_StartCycles;
      v65 = (LARGE_INTEGER *)p_StartCyclesQpc;
    }
    v1->CycleTimeQpc += v59;
    v1->CycleTime += v60;
    if ( (CurrentThread->Header.Size & 0x20) != 0 )
    {
      v66 = v1->PowerState.CheckContext.Domain;
      v67 = v1->PowerState.CheckContext.Constraint;
      if ( v66 && v67 )
      {
        if ( v67->Selection.Autonomous )
        {
          ExSaPageArray = v67->LatestFrequencyPercent;
        }
        else
        {
          ExSaPageArray = v67->Selection.SelectedPercent;
          GuaranteedPercent = v66->GuaranteedPercent;
          if ( (unsigned int)ExSaPageArray >= GuaranteedPercent )
          {
            ExSaPageArray = GuaranteedPercent;
          }
        }
      }
      else
      {
        ExSaPageArray = 100LL;
      }
      v69 = 0;
      v70 = v1->PowerState.FrequencyBucketThresholds;
      do
      {
        if ( (unsigned int)ExSaPageArray <= *v70 )
        {
          break;
        }
        ++v69;
        ++v70;
      }
      while ( v69 < 3 );
      v71 = (v1->PowerState.ArchitecturalEfficiencyClass != 0) + 2LL * v69 + 4336;
      *((_QWORD *)&v1->MxCsr + v71) += v60;
    }
    if ( (CurrentThread->Header.Size & 0x40) != 0 )
    {
      v72 = CurrentThread->SchedulerAssist;
      if ( v72 )
      {
        v72[64] = 1;
      }
    }
    *v65 = v57;
    *(_QWORD *)SparePtr = v58;
    if ( (CurrentThread->Header.Size & 2) != 0 )
    {
      v73 = CurrentThread->WaitBlock[0].SparePtr;
      SparePtr = v73[4];
      if ( SparePtr )
      {
        ExSaPageArray = 1LL;
        if ( KiHwCountersCount )
        {
          v74 = (unsigned int *)&KiHwCounters;
          v75 = (unsigned int)KiHwCountersCount;
          v76 = v73 + 6;
          do
          {
            if ( (SparePtr & ExSaPageArray) != 0 )
            {
              *v76 = __readpmc(*v74);
            }
            ExSaPageArray *= 2LL;
            v76 += 3;
            ++v74;
            --v75;
          }
          while ( v75 );
        }
      }
    }
    v1->NestingLevel = 0;
    if ( v1->InterruptRequest )
    {
      v1->InterruptRequest = 0;
    }
    result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->14524, 0, 1);
    if ( result == 1 )
    {
      goto LABEL_101;
    }
    v6 = v144;
  }
  v86.QuadPart = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  if ( v1->CycleAccumulationInitialized )
  {
    v90 = KeQueryPerformanceCounter(0LL);
    v91 = v1->QpcToTscIncrementShift;
    v86 = v90;
    v92 = v1->QpcToTscIncrement;
    v93 = v86;
    v155 = 0LL;
    if ( v91 )
    {
      v93.QuadPart = v86.QuadPart << v91;
    }
    v87 = ((unsigned __int64)v93.QuadPart * (unsigned __int128)v92) >> 64;
    v155 = v87;
    StartCyclesQpc = v1->StartCyclesQpc;
    v89 = v87 - v1->StartCycles;
    v88 = v86.QuadPart - StartCyclesQpc;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v145 = 0LL;
      v104 = v86;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v105 = (unsigned __int64 *)(((StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
                                   * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64);
        v104.QuadPart = v86.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v105 = (unsigned __int64 *)((StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64);
      }
      v145 = v105;
      v152 = ((unsigned __int64)v104.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v106 = ((unsigned __int64)((v152 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
           - ((unsigned __int64)(((unsigned __int64)v105
                                * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v106 )
      {
        v1->KernelTime += v106;
        v1->DpcTime += v106;
      }
    }
  }
  v1->CycleTimeQpc += v88;
  v1->CycleTime += v89;
  if ( (CurrentThread->Header.Size & 0x20) != 0 )
  {
    v95 = &v1->Cycles[(unsigned int)PoGetFrequencyBucket((__int64)v1)][v1->PowerState.ArchitecturalEfficiencyClass != 0];
    *v95 += v96;
  }
  if ( (CurrentThread->Header.Size & 0x40) != 0 )
  {
    v97 = CurrentThread->SchedulerAssist;
    if ( v97 )
    {
      v97[64] = 1;
    }
  }
  v1->StartCyclesQpc = v86.QuadPart;
  v1->StartCycles = v87;
  if ( (CurrentThread->Header.Size & 2) != 0 )
  {
    v98 = CurrentThread->WaitBlock[0].SparePtr;
    v99 = v98[4];
    if ( v99 )
    {
      if ( KiHwCountersCount )
      {
        v100 = v98 + 6;
        v101 = (unsigned int)KiHwCountersCount;
        v102 = (unsigned int *)&KiHwCounters;
        do
        {
          if ( (v99 & v7) != 0 )
          {
            *v100 = __readpmc(*v102);
          }
          v7 *= 2LL;
          v100 += 3;
          ++v102;
          --v101;
        }
        while ( v101 );
        v1 = v156;
      }
    }
  }
  v56 = v1->InterruptRequest == 0;
  v1->NestingLevel = 0;
  if ( !v56 )
  {
    v1->InterruptRequest = 0;
  }
  LODWORD(v144) = 0;
  _m_prefetchw(&v1->14524);
  v78 = v1->DpcRequestSlot[0];
  result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->14524, (v42 | v78) & 0xFF7E | 0x80, v78);
  if ( v78 != result )
  {
    do
    {
      RtlBackoff((unsigned int *)&v144);
      _m_prefetchw(&v1->14524);
      v80 = v1->DpcRequestSlot[0];
      result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->14524, v79 | (v42 | v80) & 0xFFFE, v80);
    }
    while ( v80 != result );
  }
LABEL_101:
  v1->DpcData[0].ActiveDpc = 0LL;
  return result;
}
