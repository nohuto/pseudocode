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
  _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v3; // r12
  unsigned __int64 *v4; // r15
  __int64 v5; // r13
  LARGE_INTEGER v6; // rdi
  unsigned __int64 v7; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  LARGE_INTEGER v10; // rdx
  unsigned __int64 *v11; // r11
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // rdx
  LARGE_INTEGER v14; // r8
  unsigned __int128 v15; // rax
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rdx
  unsigned __int64 *v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r10
  LARGE_INTEGER *v21; // rcx
  int v22; // r15d
  unsigned __int64 v23; // rcx
  char Size; // di
  _QWORD *ExSaPageArray; // r8
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // r9
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _DWORD *SparePtr; // r9
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v36; // r8d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  char *v39; // rax
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  int BamQosLevel; // ecx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int16 v45; // di
  struct _KPRCB *v46; // rcx
  unsigned __int32 *v47; // r8
  struct _KPRCB *v48; // rcx
  unsigned __int32 *v49; // r8
  volatile signed __int32 *p_Lock; // rdi
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *v52; // r12
  unsigned int v53; // r14d
  LIST_ENTRY *Flink; // r14
  LIST_ENTRY *v55; // rcx
  __int64 v56; // rax
  struct _LIST_ENTRY *v57; // rdx
  char v58; // cl
  bool v59; // zf
  LARGE_INTEGER v60; // rdi
  unsigned __int64 v61; // r15
  unsigned __int64 v62; // r11
  unsigned __int64 v63; // r10
  LARGE_INTEGER v64; // rax
  unsigned __int8 v65; // cl
  unsigned __int64 QpcToTscIncrement; // rax
  LARGE_INTEGER v67; // rdx
  LARGE_INTEGER *v68; // r14
  unsigned __int64 *v69; // r9
  unsigned __int64 v70; // r8
  _PROC_PERF_DOMAIN *v71; // rax
  _PROC_PERF_CONSTRAINT *v72; // r8
  unsigned int SelectedPercent; // r8d
  unsigned int v74; // edx
  unsigned __int16 *v75; // rcx
  __int64 v76; // rax
  _BYTE *v77; // rax
  _QWORD *v78; // rcx
  __int64 v79; // r9
  __int64 v80; // r8
  unsigned int *v81; // r10
  __int64 v82; // rdi
  _QWORD *v83; // r11
  signed __int16 result; // ax
  signed __int16 v85; // tt
  __int16 v86; // r9
  signed __int16 v87; // tt
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  _QWORD *v89; // rax
  unsigned __int128 v90; // rax
  LARGE_INTEGER v91; // r8
  int v92; // edx
  LARGE_INTEGER v93; // r10
  unsigned __int64 v94; // r15
  unsigned __int64 v95; // r14
  unsigned __int64 v96; // r11
  LARGE_INTEGER v97; // rax
  unsigned __int8 v98; // cl
  unsigned __int64 v99; // rax
  LARGE_INTEGER v100; // rdx
  unsigned __int64 StartCyclesQpc; // rdx
  unsigned __int64 *v102; // rdx
  __int64 v103; // r11
  _BYTE *v104; // rax
  _QWORD *v105; // rax
  __int64 v106; // r10
  _QWORD *v107; // r8
  __int64 v108; // r9
  unsigned int *v109; // rbx
  __int64 v110; // rdx
  _BYTE *SchedulerAssist; // rax
  LARGE_INTEGER v112; // r8
  unsigned __int64 *v113; // rdx
  int v114; // edx
  __int64 active; // rax
  __int64 v116; // rdx
  unsigned int v117; // r13d
  __int64 v118; // r10
  __int64 v119; // r8
  __int64 v120; // r9
  char v121; // r12
  char v122; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *v124; // r8
  unsigned __int32 v125; // eax
  __int64 v126; // rdx
  unsigned __int32 v127; // ett
  unsigned __int32 v128; // eax
  __int64 v129; // rdx
  unsigned __int32 v130; // ett
  unsigned int v131; // eax
  struct _KPRCB *v132; // rcx
  unsigned __int32 *v133; // r8
  unsigned __int32 v134; // eax
  __int64 v135; // rdx
  unsigned __int32 v136; // ett
  struct _KPRCB *v137; // rcx
  unsigned __int32 *v138; // r8
  unsigned __int32 v139; // eax
  __int64 v140; // rdx
  unsigned __int32 v141; // ett
  unsigned __int32 v142; // eax
  __int64 v143; // rdx
  unsigned __int32 v144; // ett
  unsigned int CurrentRunTime; // edx
  __int64 v146; // rcx
  char v147; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *p_StartCycles; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *p_StartCyclesQpc; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v150; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 *v151; // [rsp+50h] [rbp-B0h]
  __int64 v152; // [rsp+58h] [rbp-A8h]
  int v153; // [rsp+60h] [rbp-A0h]
  __int64 v154; // [rsp+68h] [rbp-98h]
  unsigned __int64 v155; // [rsp+70h] [rbp-90h]
  __int64 v156; // [rsp+78h] [rbp-88h]
  unsigned __int64 v157; // [rsp+80h] [rbp-80h]
  unsigned __int64 v158; // [rsp+88h] [rbp-78h]
  unsigned __int64 v159; // [rsp+98h] [rbp-68h]
  unsigned __int64 v160; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v161; // [rsp+A8h] [rbp-58h]
  struct _KPRCB *v162; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v163; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v164; // [rsp+C8h] [rbp-38h]

  v1 = a1;
  v162 = a1;
  memset_0((char *)&v163 + 4, 0, 0x18CuLL);
  CurrentThread = v1->CurrentThread;
  v3 = 0LL;
  p_StartCyclesQpc = &v1->StartCyclesQpc;
  LODWORD(v163) = 0;
  v4 = &v1->StartCyclesQpc;
  v150 = &v1->StartCyclesQpc;
  p_StartCycles = &v1->StartCycles;
  v5 = 1LL;
  v151 = &v1->StartCycles;
  while ( 1 )
  {
    v1->NestingLevel = 1;
    v6.QuadPart = 0LL;
    v7 = 0LL;
    if ( !v1->CycleAccumulationInitialized )
    {
LABEL_131:
      v12 = p_StartCycles;
      v21 = (LARGE_INTEGER *)p_StartCyclesQpc;
      goto LABEL_10;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = v1->QpcToTscIncrementShift;
    v159 = 0LL;
    v6 = PerformanceCounter;
    v10 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v10.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    v11 = v151;
    v12 = v151;
    v159 = ((unsigned __int64)v10.QuadPart * (unsigned __int128)v1->QpcToTscIncrement) >> 64;
    v3 = v159 - *v151;
    v7 = v159;
    p_StartCycles = v151;
    if ( KiTickAccumulationFromAccountingPeriods )
    {
      v13 = *v4;
      if ( SharedUserData.QpcFrequency )
      {
        v154 = 0LL;
        v155 = 0LL;
        v14 = v6;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v15 = (v13 << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v14.QuadPart = v6.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v15 = v13 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        }
        v16 = *((_QWORD *)&v15 + 1);
        v154 = *((_QWORD *)&v15 + 1);
        v17 = ((unsigned __int64)v14.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
        v18 = v150;
        v155 = v17;
        v19 = (v17 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64;
        v20 = (unsigned __int64)((v16 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
        v12 = v151;
        p_StartCycles = v151;
        v21 = (LARGE_INTEGER *)v150;
        p_StartCyclesQpc = v150;
        v22 = (v19 >> KiMaximumIncrementShiftCount) - v20;
        if ( (unsigned int)(v19 >> KiMaximumIncrementShiftCount) != (_DWORD)v20 )
        {
          if ( (CurrentThread->MiscFlags & 0x400) != 0
            || (((unsigned __int64)v6.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(CurrentThread->ModeHistory) )
          {
            v1->KernelTime += v22;
            CurrentThread->SchedulerApc.SpareLong0 += v22;
          }
          else
          {
            v1->UserTime += v22;
            CurrentThread->UserTime += v22;
          }
          v12 = v11;
          p_StartCyclesQpc = (unsigned __int64 *)&v21->QuadPart;
          p_StartCycles = v11;
          if ( CurrentThread != v1->IdleThread )
          {
            p_StartCycles = v11;
            p_StartCyclesQpc = v18;
            if ( (int)KiQueryEffectivePriorityThread((__int64)CurrentThread, v1) >= 8 )
            {
              goto LABEL_131;
            }
            v1->AvailableTime += v22;
            v12 = v151;
            v21 = (LARGE_INTEGER *)v150;
            p_StartCycles = v151;
            p_StartCyclesQpc = v150;
          }
        }
      }
      else
      {
        v12 = v151;
        v21 = (LARGE_INTEGER *)v4;
        p_StartCycles = v151;
        p_StartCyclesQpc = v4;
      }
    }
    else
    {
      v21 = (LARGE_INTEGER *)p_StartCyclesQpc;
    }
LABEL_10:
    *v21 = v6;
    *v12 = v7;
    CurrentThread->CycleTime += v3;
    if ( CurrentThread != v1->IdleThread )
    {
      v23 = ((v3 * v1->CpuCycleScalingFactor) >> 16) + CurrentThread->CurrentRunTime;
      if ( v23 > 0xFFFFFFFF )
      {
        LODWORD(v23) = -1;
      }
      CurrentThread->CurrentRunTime = v23;
    }
    Size = CurrentThread->Header.Size;
    if ( (Size & 0xBE) != 0 )
    {
      if ( Size < 0 )
      {
        ExSaPageArray = v1->ExSaPageArray;
        v26 = (LODWORD(CurrentThread->Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
        _BitScanReverse(&v27, v26);
        v28 = (LODWORD(CurrentThread->Process->PerProcessorCycleTimes) >> 4) & 0x1FF;
        v29 = 1 << v27;
        v30 = v27 - 2;
        v153 = v30;
        v31 = *(_QWORD *)(ExSaPageArray[v30] + 8LL * (v26 ^ v29) + 8);
        *(_QWORD *)(v31 + 8 * v28) += v3;
        Size &= ~0x80u;
      }
      if ( (Size & 0x10) != 0 )
      {
        v110 = 8LL * (unsigned __int8)CurrentThread->Tag + 34440;
        *(_QWORD *)((char *)&v1->MxCsr + v110) += v3;
        Size &= ~0x10u;
      }
      if ( (Size & 0x20) != 0 )
      {
        SparePtr = CurrentThread[1].WaitBlock[2].SparePtr;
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
          v36 = 0;
          FrequencyBucketThresholds = v1->PowerState.FrequencyBucketThresholds;
          do
          {
            if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
            {
              break;
            }
            ++v36;
            ++FrequencyBucketThresholds;
          }
          while ( v36 < 3 );
          ArchitecturalEfficiencyClass = v1->PowerState.ArchitecturalEfficiencyClass;
          v152 = 0LL;
          v39 = (char *)SparePtr + (ArchitecturalEfficiencyClass != 0 ? 8 : 0);
          *(_QWORD *)&v39[16 * v36] += v3;
          v40 = SparePtr[48];
          if ( KiTimelineBitmapTime > v40 )
          {
            LODWORD(v152) = KiTimelineBitmapTime;
            if ( KiTimelineBitmapTime - v40 >= 0x20 )
            {
              HIDWORD(v152) = 1;
            }
            else
            {
              HIDWORD(v152) = (SparePtr[49] << (KiTimelineBitmapTime - v40)) | 1;
            }
            *((_QWORD *)SparePtr + 24) = v152;
          }
          else
          {
            v41 = v40 - KiTimelineBitmapTime;
            if ( v41 < 0x20 )
            {
              SparePtr[49] |= 1 << v41;
            }
          }
          if ( !KiEfficiencyClassSystem )
          {
            BamQosLevel = CurrentThread->BamQosLevel;
            if ( ((BamQosLevel - 2) & 0xFFFFFFFB) == 0 || (_BYTE)BamQosLevel == 5 )
            {
              *(_QWORD *)&SparePtr[4 * v36 + 2] += v3;
            }
          }
          if ( CurrentThread[1].WaitBlock[1].Object )
          {
            v43 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
            *(_QWORD *)((char *)&SparePtr[4 * v36 + 32] + v43) += v3;
            v44 = 64LL;
            if ( ArchitecturalEfficiencyClass )
            {
              v44 = 72LL;
            }
            _InterlockedAdd64(
              (volatile signed __int64 *)(*((_QWORD *)CurrentThread[1].WaitBlock[1].Object + 209) + v44 + 16LL * v36),
              v3);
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
        KiUpdateThreadHgsFeedback(v1, (__int64)CurrentThread, v3, 0);
      }
      if ( v1->CyclesByThreadType
        && CurrentThread->Process != (_KPROCESS *)&KiInitialProcess
        && CurrentThread->BamQosLevel < 7u )
      {
        CurrentRunTime = CurrentThread->CurrentRunTime;
        if ( CurrentRunTime <= CurrentThread->ExpectedRunTime )
        {
          CurrentRunTime = CurrentThread->ExpectedRunTime;
        }
        v146 = CurrentThread->HardwareFeedbackClass
             + KiHgsPlusConfiguration
             * ((CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2
                                                                           * (unsigned int)CurrentThread->BamQosLevel);
        v1->CyclesByThreadType[v146] += v3;
      }
      if ( (Size & 0xBE) != 0 )
      {
        SchedulingGroup = CurrentThread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v89 = (_QWORD *)((char *)&SchedulingGroup->Policy + v1->ScbOffset);
          do
          {
            *v89 += v3;
            v89 = (_QWORD *)v89[52];
          }
          while ( v89 );
        }
        if ( (CurrentThread->Header.Size & 8) != 0
          && CurrentThread->Process != (_KPROCESS *)&KiInitialProcess
          && (v1->SchedulerSubNode->Affinity.Mask & CurrentThread->Affinity->Bitmap[v1->SchedulerSubNode->Affinity.Group]) != v1->SchedulerSubNode->Affinity.Mask )
        {
          v1->AffinitizedCycles += v3;
        }
        if ( CurrentThread->WaitBlock[0].SparePtr )
        {
          KiEndCounterAccumulation((__int64)CurrentThread);
        }
      }
    }
    KiRcuCheckQuiescent((__int64)v1);
    v45 = v1->DpcRequestSlot[0];
    v1->DpcRequestSlot[0] = 1;
    if ( (v45 & 8) != 0 )
    {
      v45 &= ~8u;
      active = KiSelectActiveTimerTable((__int64)v1, 1);
      v116 = active;
      if ( active )
      {
        v117 = *(_DWORD *)(active + 16912);
        v118 = KiLastNonHrTimerExpiration;
        v119 = KiLastPseudoHrTimerExpiration;
        v120 = *(_QWORD *)(active + 16896);
        v121 = KiLastPseudoHrTimerExpiration != v120;
        v122 = KiLastNonHrTimerExpiration != *(_QWORD *)(active + 16904);
        if ( KiGlobalTimerResolutionRequests )
        {
          v122 = KiLastPseudoHrTimerExpiration != v120;
        }
        if ( KiLastPseudoHrTimerExpiration != v120 )
        {
          *(_QWORD *)(active + 16896) = KiLastPseudoHrTimerExpiration;
          *(_DWORD *)(active + 16912) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        }
        if ( v122 )
        {
          v131 = *(_DWORD *)(active + 16916);
          *(_QWORD *)(v116 + 16904) = v118;
          if ( v117 >= v131 )
          {
            v117 = v131;
          }
          *(_DWORD *)(v116 + 16916) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        }
        if ( v119 != v120 || v122 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v124 = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
          if ( v124 )
          {
            _m_prefetchw(v124);
            v134 = *v124;
            do
            {
              v135 = v134;
              LODWORD(v135) = v134 & 0xFFDFFFFF;
              v136 = v134;
              v134 = _InterlockedCompareExchange((volatile signed __int32 *)v124, v134 & 0xFFDFFFFF, v134);
            }
            while ( v136 != v134 );
            if ( (v134 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb, v135, v124);
            }
          }
          _enable();
          v164 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          KiTimerExpiration((__int64)v1, v117, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, v122, &v163);
        }
        else
        {
          v132 = KeGetCurrentPrcb();
          v133 = (unsigned __int32 *)v132->SchedulerAssist;
          if ( v133 )
          {
            _m_prefetchw(v133);
            v139 = *v133;
            do
            {
              v140 = v139;
              LODWORD(v140) = v139 & 0xFFDFFFFF;
              v141 = v139;
              v139 = _InterlockedCompareExchange((volatile signed __int32 *)v133, v139 & 0xFFDFFFFF, v139);
            }
            while ( v141 != v139 );
            if ( (v139 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v132, v140, v133);
            }
          }
          _enable();
          v164 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( v1->ClockOwner )
        {
          KiTimer2Expiration((__int64)v1, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, v121, v122, &v163);
        }
        v5 = 1LL;
        _disable();
      }
      else
      {
        v137 = KeGetCurrentPrcb();
        v138 = (unsigned __int32 *)v137->SchedulerAssist;
        if ( v138 )
        {
          _m_prefetchw(v138);
          v142 = *v138;
          do
          {
            v143 = v142;
            LODWORD(v143) = v142 & 0xFFDFFFFF;
            v144 = v142;
            v142 = _InterlockedCompareExchange((volatile signed __int32 *)v138, v142 & 0xFFDFFFFF, v142);
          }
          while ( v144 != v142 );
          if ( (v142 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v137, v143, v138);
          }
        }
        _enable();
        v164 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        _disable();
      }
    }
    if ( (v45 & 0x40) != 0 )
    {
      v46 = KeGetCurrentPrcb();
      v45 &= ~0x40u;
      v47 = (unsigned __int32 *)v46->SchedulerAssist;
      if ( v47 )
      {
        _m_prefetchw(v47);
        v125 = *v47;
        do
        {
          v126 = v125;
          LODWORD(v126) = v125 & 0xFFDFFFFF;
          v127 = v125;
          v125 = _InterlockedCompareExchange((volatile signed __int32 *)v47, v125 & 0xFFDFFFFF, v125);
        }
        while ( v127 != v125 );
        if ( (v125 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v46, v126, v47);
        }
      }
      _enable();
      KiNormalPriorityReadyScan(v1);
      _disable();
    }
    if ( !KiExecuteAllDpcs(v1, CurrentThread, &v163, 0) )
    {
      break;
    }
    if ( (v45 & 4) != 0 )
    {
      v48 = KeGetCurrentPrcb();
      v49 = (unsigned __int32 *)v48->SchedulerAssist;
      if ( v49 )
      {
        _m_prefetchw(v49);
        v128 = *v49;
        do
        {
          v129 = v128;
          LODWORD(v129) = v128 & 0xFFDFFFFF;
          v130 = v128;
          v128 = _InterlockedCompareExchange((volatile signed __int32 *)v49, v128 & 0xFFDFFFFF, v128);
        }
        while ( v130 != v128 );
        if ( (v128 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v48, v129, v49);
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
      v52 = KeGetCurrentPrcb();
      v53 = 0;
      if ( _interlockedbittestandset(p_Lock, 7u) )
      {
        do
        {
          if ( (++v53 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v53);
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
          v55 = Flink->Flink;
          v56 = (__int64)Flink;
          Flink = v55;
          v57 = *(struct _LIST_ENTRY **)(v56 + 8);
          if ( v55->Blink != (struct _LIST_ENTRY *)v56 || v57->Flink != (struct _LIST_ENTRY *)v56 )
          {
            __fastfail(3u);
          }
          v57->Flink = v55;
          v55->Blink = v57;
          v58 = *(_BYTE *)(v56 + 16);
          switch ( v58 )
          {
            case 1:
              if ( (unsigned __int8)KiTryUnwaitThread((__int64)v52, v56, *(unsigned __int16 *)(v56 + 18), 0LL) )
              {
                v59 = v1->DpcGate.Header.SignalState-- == 1;
                if ( v59 )
                {
                  goto LABEL_66;
                }
              }
              break;
            case 2:
              *(_BYTE *)(v56 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v56 + 24), (__int64 *)v56);
              v59 = v1->DpcGate.Header.SignalState-- == 1;
              if ( v59 )
              {
                goto LABEL_66;
              }
              break;
            case 4:
              *(_BYTE *)(v56 + 17) = 5;
              v1->DpcGate.Header.SignalState = 0;
              KeInsertQueueDpc(*(PRKDPC *)(v56 + 24), &v1->DpcGate, (PVOID)v56);
              break;
            default:
              KiTryUnwaitThread((__int64)v52, v56, 256LL, 0LL);
              break;
          }
        }
      }
LABEL_66:
      _InterlockedAnd(p_Lock, 0xFFFFFF7F);
      v147 = CurrentIrql;
      v5 = 1LL;
      KiExitDispatcher(v52, v147);
      _disable();
    }
    v3 = 0LL;
    v60.QuadPart = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    if ( v1->CycleAccumulationInitialized )
    {
      v64 = KeQueryPerformanceCounter(0LL);
      v65 = v1->QpcToTscIncrementShift;
      v60 = v64;
      QpcToTscIncrement = v1->QpcToTscIncrement;
      v67 = v60;
      v160 = 0LL;
      if ( v65 )
      {
        v67.QuadPart = v60.QuadPart << v65;
      }
      v68 = (LARGE_INTEGER *)p_StartCyclesQpc;
      v69 = p_StartCycles;
      v70 = *p_StartCyclesQpc;
      v160 = ((unsigned __int64)v67.QuadPart * (unsigned __int128)QpcToTscIncrement) >> 64;
      v63 = v160 - *p_StartCycles;
      v62 = v60.QuadPart - v70;
      v61 = v160;
      if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
      {
        v156 = 0LL;
        v157 = 0LL;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v90 = (v70 << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v91.QuadPart = v60.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v90 = v70 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v91 = v60;
        }
        v156 = *((_QWORD *)&v90 + 1);
        v157 = ((unsigned __int64)v91.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
        v68 = (LARGE_INTEGER *)p_StartCyclesQpc;
        v92 = ((unsigned __int64)((v157 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
            - ((unsigned __int64)((*((unsigned __int64 *)&v90 + 1)
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
        v69 = p_StartCycles;
        if ( v92 )
        {
          v1->KernelTime += v92;
          v1->DpcTime += v92;
        }
      }
    }
    else
    {
      v69 = p_StartCycles;
      v68 = (LARGE_INTEGER *)p_StartCyclesQpc;
    }
    v1->CycleTimeQpc += v62;
    v1->CycleTime += v63;
    if ( (CurrentThread->Header.Size & 0x20) != 0 )
    {
      v71 = v1->PowerState.CheckContext.Domain;
      v72 = v1->PowerState.CheckContext.Constraint;
      if ( v71 && v72 )
      {
        if ( v72->Selection.Autonomous )
        {
          SelectedPercent = v72->LatestFrequencyPercent;
        }
        else
        {
          SelectedPercent = v72->Selection.SelectedPercent;
          if ( SelectedPercent >= v71->GuaranteedPercent )
          {
            SelectedPercent = v71->GuaranteedPercent;
          }
        }
      }
      else
      {
        SelectedPercent = 100;
      }
      v74 = 0;
      v75 = v1->PowerState.FrequencyBucketThresholds;
      do
      {
        if ( SelectedPercent <= *v75 )
        {
          break;
        }
        ++v74;
        ++v75;
      }
      while ( v74 < 3 );
      v76 = (v1->PowerState.ArchitecturalEfficiencyClass != 0) + 2LL * v74 + 4336;
      *((_QWORD *)&v1->MxCsr + v76) += v63;
    }
    if ( (CurrentThread->Header.Size & 0x40) != 0 )
    {
      v77 = CurrentThread->SchedulerAssist;
      if ( v77 )
      {
        v77[64] = 1;
      }
    }
    *v68 = v60;
    *v69 = v61;
    if ( (CurrentThread->Header.Size & 2) != 0 )
    {
      v78 = CurrentThread->WaitBlock[0].SparePtr;
      v79 = v78[4];
      if ( v79 )
      {
        v80 = 1LL;
        if ( KiHwCountersCount )
        {
          v81 = (unsigned int *)&KiHwCounters;
          v82 = (unsigned int)KiHwCountersCount;
          v83 = v78 + 6;
          do
          {
            if ( (v79 & v80) != 0 )
            {
              *v83 = __readpmc(*v81);
            }
            v80 *= 2LL;
            v83 += 3;
            ++v81;
            --v82;
          }
          while ( v82 );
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
      goto LABEL_100;
    }
    v4 = v150;
  }
  v93.QuadPart = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  if ( v1->CycleAccumulationInitialized )
  {
    v97 = KeQueryPerformanceCounter(0LL);
    v98 = v1->QpcToTscIncrementShift;
    v93 = v97;
    v99 = v1->QpcToTscIncrement;
    v100 = v93;
    v161 = 0LL;
    if ( v98 )
    {
      v100.QuadPart = v93.QuadPart << v98;
    }
    v94 = ((unsigned __int64)v100.QuadPart * (unsigned __int128)v99) >> 64;
    v161 = v94;
    StartCyclesQpc = v1->StartCyclesQpc;
    v96 = v94 - v1->StartCycles;
    v95 = v93.QuadPart - StartCyclesQpc;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v151 = 0LL;
      v112 = v93;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v113 = (unsigned __int64 *)(((StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
                                   * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64);
        v112.QuadPart = v93.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v113 = (unsigned __int64 *)((StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64);
      }
      v151 = v113;
      v158 = ((unsigned __int64)v112.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v114 = ((unsigned __int64)((v158 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
           - ((unsigned __int64)(((unsigned __int64)v113
                                * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v114 )
      {
        v1->KernelTime += v114;
        v1->DpcTime += v114;
      }
    }
  }
  v1->CycleTimeQpc += v95;
  v1->CycleTime += v96;
  if ( (CurrentThread->Header.Size & 0x20) != 0 )
  {
    v102 = &v1->Cycles[(unsigned int)PoGetFrequencyBucket((__int64)v1)][v1->PowerState.ArchitecturalEfficiencyClass != 0];
    *v102 += v103;
  }
  if ( (CurrentThread->Header.Size & 0x40) != 0 )
  {
    v104 = CurrentThread->SchedulerAssist;
    if ( v104 )
    {
      v104[64] = 1;
    }
  }
  v1->StartCyclesQpc = v93.QuadPart;
  v1->StartCycles = v94;
  if ( (CurrentThread->Header.Size & 2) != 0 )
  {
    v105 = CurrentThread->WaitBlock[0].SparePtr;
    v106 = v105[4];
    if ( v106 )
    {
      if ( KiHwCountersCount )
      {
        v107 = v105 + 6;
        v108 = (unsigned int)KiHwCountersCount;
        v109 = (unsigned int *)&KiHwCounters;
        do
        {
          if ( (v106 & v5) != 0 )
          {
            *v107 = __readpmc(*v109);
          }
          v5 *= 2LL;
          v107 += 3;
          ++v109;
          --v108;
        }
        while ( v108 );
        v1 = v162;
      }
    }
  }
  v59 = v1->InterruptRequest == 0;
  v1->NestingLevel = 0;
  if ( !v59 )
  {
    v1->InterruptRequest = 0;
  }
  LODWORD(v150) = 0;
  _m_prefetchw(&v1->14524);
  v85 = v1->DpcRequestSlot[0];
  result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->14524, (v45 | v85) & 0xFF7E | 0x80, v85);
  if ( v85 != result )
  {
    do
    {
      RtlBackoff((unsigned int *)&v150);
      _m_prefetchw(&v1->14524);
      v87 = v1->DpcRequestSlot[0];
      result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->14524, v86 | (v45 | v87) & 0xFFFE, v87);
    }
    while ( v87 != result );
  }
LABEL_100:
  v1->DpcData[0].ActiveDpc = 0LL;
  return result;
}
