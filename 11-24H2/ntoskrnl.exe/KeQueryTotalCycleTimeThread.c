/*
 * XREFs of KeQueryTotalCycleTimeThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     __security_check_cookie
 *     HalRequestSoftwareInterrupt
 *     KeFlushProcessWriteBuffers
 *     KeQueryPerformanceCounter
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiEndCounterAccumulation
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

ULONG64 __stdcall KeQueryTotalCycleTimeThread(PKTHREAD Thread, PULONG64 CycleTimeStamp)
{
  __int64 v4; // rdi
  struct _KPRCB *CurrentPrcb; // rbx
  LARGE_INTEGER v6; // r11
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 QpcToTscIncrement; // rax
  LARGE_INTEGER v12; // rdx
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v14; // rax
  LARGE_INTEGER v15; // r8
  int v16; // r8d
  volatile unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  signed __int8 Size; // r14
  unsigned int SelectedPercent; // r13d
  _QWORD *ExSaPageArray; // r8
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // r9
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rdx
  _DWORD *SparePtr; // r9
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v32; // r8d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r11
  __int64 v35; // rdx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  int BamQosLevel; // ecx
  __int64 v39; // rdx
  __int64 v40; // rdx
  LARGE_INTEGER v41; // r14
  unsigned __int64 v42; // r12
  unsigned __int64 v43; // r15
  unsigned __int64 v44; // r11
  LARGE_INTEGER v45; // rax
  unsigned __int8 v46; // cl
  unsigned __int64 v47; // rax
  LARGE_INTEGER v48; // rdx
  unsigned __int64 v49; // rdx
  _PROC_PERF_DOMAIN *v50; // rcx
  _PROC_PERF_CONSTRAINT *v51; // rax
  unsigned int v52; // ecx
  unsigned __int16 *v53; // rdx
  _BYTE *v54; // rax
  _QWORD *v55; // rax
  __int64 v56; // r8
  unsigned int *v57; // r9
  __int64 v58; // r11
  _QWORD *v59; // r10
  __int64 v60; // r14
  bool v61; // zf
  struct _KPRCB *v62; // rcx
  signed __int32 *v63; // r8
  _KSCHEDULING_GROUP *volatile v65; // rcx
  _QWORD *v66; // rax
  LARGE_INTEGER v67; // r8
  unsigned __int128 v68; // rax
  int v69; // edx
  char *v70; // rdx
  _BYTE *SchedulerAssist; // rax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  char *v73; // rcx
  char *v74; // rdx
  int v75; // r9d
  signed __int32 v76; // eax
  signed __int32 v77; // ett
  int v78; // ebx
  struct _KPRCB *v79; // r14
  volatile __int64 *v80; // r15
  __int64 NextProcessor; // r12
  unsigned __int64 v82; // rcx
  char v83; // al
  volatile unsigned __int64 CycleTime; // r12
  unsigned __int64 v85; // rbx
  __int64 v86; // r12
  __int64 v87; // rbx
  unsigned int v88; // r8d
  __int64 v89; // rcx
  __int64 *v90; // rdx
  __int64 v91; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v93; // rcx
  __int64 v94; // r12
  __int64 v95; // rax
  __int64 v96; // rax
  _QWORD *v97; // rdx
  __int64 v98; // rax
  unsigned __int8 v99; // dl
  int v100; // ecx
  unsigned int CurrentRunTime; // edx
  __int64 v102; // rcx
  unsigned __int8 v103[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v104; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v105; // [rsp+40h] [rbp-C0h] BYREF
  int v106; // [rsp+50h] [rbp-B0h]
  int v107; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v108; // [rsp+58h] [rbp-A8h]
  __int64 v109; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v110; // [rsp+68h] [rbp-98h]
  __int64 v111; // [rsp+70h] [rbp-90h]
  unsigned __int64 v112; // [rsp+78h] [rbp-88h]
  unsigned __int64 v113; // [rsp+80h] [rbp-80h]
  PULONG64 v114; // [rsp+88h] [rbp-78h]
  unsigned __int64 v115; // [rsp+90h] [rbp-70h]
  ULONG64 v116; // [rsp+98h] [rbp-68h]
  __int128 v117; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v118; // [rsp+B0h] [rbp-50h]
  void (*v119)(__int64, __int64, __int64, __int64, __int64); // [rsp+B8h] [rbp-48h]
  __int64 v120; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v121[33]; // [rsp+C8h] [rbp-38h] BYREF

  v114 = CycleTimeStamp;
  memset_0(&v120, 0, 0x108uLL);
  v4 = 0LL;
  v103[0] = 0;
  v104 = 0LL;
  v105 = 0LL;
  if ( Thread == KeGetCurrentThread() )
  {
    _disable();
    CurrentPrcb = KeGetCurrentPrcb();
    v6.QuadPart = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    CurrentPrcb->NestingLevel = 1;
    if ( !CurrentPrcb->CycleAccumulationInitialized )
    {
      goto LABEL_10;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = CurrentPrcb->QpcToTscIncrementShift;
    v6 = PerformanceCounter;
    QpcToTscIncrement = CurrentPrcb->QpcToTscIncrement;
    v12 = v6;
    v113 = 0LL;
    if ( QpcToTscIncrementShift )
    {
      v12.QuadPart = v6.QuadPart << QpcToTscIncrementShift;
    }
    v113 = ((unsigned __int64)v12.QuadPart * (unsigned __int128)QpcToTscIncrement) >> 64;
    v8 = v113 - CurrentPrcb->StartCycles;
    v7 = v113;
    if ( !KiTickAccumulationFromAccountingPeriods )
    {
      goto LABEL_10;
    }
    StartCyclesQpc = CurrentPrcb->StartCyclesQpc;
    if ( !SharedUserData.QpcFrequency )
    {
      goto LABEL_10;
    }
    v109 = 0LL;
    v110 = 0LL;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v14 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v15.QuadPart = v6.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v14 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v15 = v6;
    }
    v109 = *((_QWORD *)&v14 + 1);
    v110 = ((unsigned __int64)v15.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v16 = ((unsigned __int64)((v110 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v14 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( !v16 )
    {
      goto LABEL_10;
    }
    if ( (Thread->MiscFlags & 0x400) != 0
      || (((unsigned __int64)v6.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(Thread->ModeHistory) )
    {
      CurrentPrcb->KernelTime += v16;
      Thread->SchedulerApc.SpareLong0 += v16;
    }
    else
    {
      CurrentPrcb->UserTime += v16;
      Thread->UserTime += v16;
    }
    if ( Thread == CurrentPrcb->IdleThread )
    {
      goto LABEL_10;
    }
    if ( Thread->Priority < 16 )
    {
      if ( Thread->SchedulingGroup )
      {
        SchedulingGroup = Thread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v73 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
          if ( Thread->Priority >= 16 )
          {
            goto LABEL_10;
          }
          if ( (*((_DWORD *)&Thread->0 + 1) & 0x200) == 0 )
          {
            v74 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
            while ( (v74[112] & 2) == 0 )
            {
              v74 = (char *)*((_QWORD *)v74 + 52);
              if ( !v74 )
              {
                do
                {
                  v75 = *((_DWORD *)v73 + 31);
                  if ( v75 )
                  {
                    break;
                  }
                  v73 = (char *)*((_QWORD *)v73 + 52);
                }
                while ( v73 );
                if ( v75 )
                {
                  goto LABEL_109;
                }
                goto LABEL_108;
              }
            }
            goto LABEL_109;
          }
        }
      }
    }
LABEL_108:
    if ( Thread->Priority < 8 )
    {
LABEL_109:
      CurrentPrcb->AvailableTime += v16;
    }
LABEL_10:
    CurrentPrcb->StartCyclesQpc = v6.QuadPart;
    CurrentPrcb->StartCycles = v7;
    v17 = v8 + Thread->CycleTime;
    Thread->CycleTime = v17;
    v116 = v17;
    if ( Thread != CurrentPrcb->IdleThread )
    {
      v18 = ((v8 * CurrentPrcb->CpuCycleScalingFactor) >> 16) + Thread->CurrentRunTime;
      if ( v18 > 0xFFFFFFFF )
      {
        LODWORD(v18) = -1;
      }
      Thread->CurrentRunTime = v18;
    }
    Size = Thread->Header.Size;
    SelectedPercent = 100;
    if ( (Size & 0xBE) != 0 )
    {
      if ( Size < 0 )
      {
        ExSaPageArray = CurrentPrcb->ExSaPageArray;
        v22 = (LODWORD(Thread->Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
        _BitScanReverse(&v23, v22);
        v24 = (LODWORD(Thread->Process->PerProcessorCycleTimes) >> 4) & 0x1FF;
        v25 = 1 << v23;
        v26 = v23 - 2;
        v106 = v26;
        v27 = *(_QWORD *)(ExSaPageArray[v26] + 8LL * (v22 ^ v25) + 8);
        *(_QWORD *)(v27 + 8 * v24) += v8;
        Size &= ~0x80u;
      }
      if ( (Size & 0x10) != 0 )
      {
        v70 = (char *)CurrentPrcb + 8 * (unsigned __int8)Thread->Tag;
        *((_QWORD *)v70 + 4305) += v8;
        Size &= ~0x10u;
      }
      if ( (Size & 0x20) != 0 )
      {
        SparePtr = Thread[1].WaitBlock[2].SparePtr;
        if ( SparePtr )
        {
          Domain = CurrentPrcb->PowerState.CheckContext.Domain;
          Constraint = CurrentPrcb->PowerState.CheckContext.Constraint;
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
          v32 = 0;
          FrequencyBucketThresholds = CurrentPrcb->PowerState.FrequencyBucketThresholds;
          do
          {
            if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
            {
              break;
            }
            ++v32;
            ++FrequencyBucketThresholds;
          }
          while ( v32 < 3 );
          ArchitecturalEfficiencyClass = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass;
          v35 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
          *(_QWORD *)((char *)&SparePtr[4 * v32] + v35) += v8;
          v36 = SparePtr[48];
          if ( KiTimelineBitmapTime > v36 )
          {
            LODWORD(v108) = KiTimelineBitmapTime;
            if ( KiTimelineBitmapTime - v36 >= 0x20 )
            {
              HIDWORD(v108) = 1;
            }
            else
            {
              HIDWORD(v108) = (SparePtr[49] << (KiTimelineBitmapTime - v36)) | 1;
            }
            *((_QWORD *)SparePtr + 24) = v108;
          }
          else
          {
            v37 = v36 - KiTimelineBitmapTime;
            if ( v37 < 0x20 )
            {
              SparePtr[49] |= 1 << v37;
            }
          }
          if ( !KiEfficiencyClassSystem )
          {
            BamQosLevel = Thread->BamQosLevel;
            if ( ((BamQosLevel - 2) & 0xFFFFFFFB) == 0 || (_BYTE)BamQosLevel == 5 )
            {
              *(_QWORD *)&SparePtr[4 * v32 + 2] += v8;
            }
          }
          if ( Thread[1].WaitBlock[1].Object )
          {
            v39 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
            *(_QWORD *)((char *)&SparePtr[4 * v32 + 32] + v39) += v8;
            v40 = 64LL;
            if ( ArchitecturalEfficiencyClass )
            {
              v40 = 72LL;
            }
            _InterlockedAdd64(
              (volatile signed __int64 *)(v40 + *((_QWORD *)Thread[1].WaitBlock[1].Object + 209) + 16LL * v32),
              v8);
          }
        }
        Size &= ~0x20u;
      }
      if ( (Size & 0x40) != 0 )
      {
        SchedulerAssist = Thread->SchedulerAssist;
        if ( SchedulerAssist )
        {
          SchedulerAssist[64] = 0;
        }
      }
      if ( KiHgsPlusEnabled )
      {
        KiUpdateThreadHgsFeedback(CurrentPrcb, Thread, v8, 0);
      }
      if ( CurrentPrcb->CyclesByThreadType
        && Thread->Process != (_KPROCESS *)&KiInitialProcess
        && Thread->BamQosLevel < 7u )
      {
        v100 = 0;
        CurrentRunTime = Thread->CurrentRunTime;
        if ( CurrentRunTime <= Thread->ExpectedRunTime )
        {
          CurrentRunTime = Thread->ExpectedRunTime;
        }
        LOBYTE(v100) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
        v102 = Thread->HardwareFeedbackClass + KiHgsPlusConfiguration * (v100 + 2 * (unsigned int)Thread->BamQosLevel);
        CurrentPrcb->CyclesByThreadType[v102] += v8;
      }
      if ( (Size & 0xBE) != 0 )
      {
        v65 = Thread->SchedulingGroup;
        if ( v65 )
        {
          v66 = (_QWORD *)((char *)&v65->Policy + CurrentPrcb->ScbOffset);
          do
          {
            *v66 += v8;
            v66 = (_QWORD *)v66[52];
          }
          while ( v66 );
        }
        if ( (Thread->Header.Size & 8) != 0
          && Thread->Process != (_KPROCESS *)&KiInitialProcess
          && (CurrentPrcb->SchedulerSubNode->Affinity.Mask & Thread->Affinity->Bitmap[CurrentPrcb->SchedulerSubNode->Affinity.Group]) != CurrentPrcb->SchedulerSubNode->Affinity.Mask )
        {
          CurrentPrcb->AffinitizedCycles += v8;
        }
        if ( Thread->WaitBlock[0].SparePtr )
        {
          KiEndCounterAccumulation(Thread);
        }
      }
    }
    if ( v114 )
    {
      *v114 = v7;
    }
    v41.QuadPart = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    if ( CurrentPrcb->CycleAccumulationInitialized )
    {
      v45 = KeQueryPerformanceCounter(0LL);
      v46 = CurrentPrcb->QpcToTscIncrementShift;
      v41 = v45;
      v47 = CurrentPrcb->QpcToTscIncrement;
      v48 = v41;
      v115 = 0LL;
      if ( v46 )
      {
        v48.QuadPart = v41.QuadPart << v46;
      }
      v42 = ((unsigned __int64)v48.QuadPart * (unsigned __int128)v47) >> 64;
      v115 = v42;
      v49 = CurrentPrcb->StartCyclesQpc;
      v44 = v42 - CurrentPrcb->StartCycles;
      v43 = v41.QuadPart - v49;
      if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
      {
        v111 = 0LL;
        v112 = 0LL;
        v67 = v41;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v68 = (v49 << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v67.QuadPart = v41.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v68 = v49 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        }
        v111 = *((_QWORD *)&v68 + 1);
        v112 = ((unsigned __int64)v67.QuadPart * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
        v69 = ((unsigned __int64)((v112 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
            - ((unsigned __int64)((*((unsigned __int64 *)&v68 + 1)
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
        if ( v69 )
        {
          CurrentPrcb->KernelTime += v69;
          CurrentPrcb->InterruptTime += v69;
        }
      }
    }
    CurrentPrcb->CycleTimeQpc += v43;
    CurrentPrcb->CycleTime += v44;
    if ( (Thread->Header.Size & 0x20) != 0 )
    {
      v50 = CurrentPrcb->PowerState.CheckContext.Domain;
      v51 = CurrentPrcb->PowerState.CheckContext.Constraint;
      if ( v50 && v51 )
      {
        if ( v51->Selection.Autonomous )
        {
          SelectedPercent = v51->LatestFrequencyPercent;
        }
        else
        {
          SelectedPercent = v51->Selection.SelectedPercent;
          if ( SelectedPercent >= v50->GuaranteedPercent )
          {
            SelectedPercent = v50->GuaranteedPercent;
          }
        }
      }
      v52 = 0;
      v53 = CurrentPrcb->PowerState.FrequencyBucketThresholds;
      do
      {
        if ( SelectedPercent <= *v53 )
        {
          break;
        }
        ++v52;
        ++v53;
      }
      while ( v52 < 3 );
      LOBYTE(v4) = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass != 0;
      CurrentPrcb->Cycles[v52][v4] += v44;
    }
    if ( (Thread->Header.Size & 0x40) != 0 )
    {
      v54 = Thread->SchedulerAssist;
      if ( v54 )
      {
        v54[64] = 1;
      }
    }
    CurrentPrcb->StartCyclesQpc = v41.QuadPart;
    CurrentPrcb->StartCycles = v42;
    if ( (Thread->Header.Size & 2) != 0 )
    {
      v55 = Thread->WaitBlock[0].SparePtr;
      v56 = v55[4];
      if ( v56 )
      {
        if ( KiHwCountersCount )
        {
          v57 = KiHwCounters;
          v58 = (unsigned int)KiHwCountersCount;
          v59 = v55 + 6;
          v60 = 1LL;
          do
          {
            if ( (v56 & v60) != 0 )
            {
              *v59 = __readpmc(*v57);
            }
            v60 *= 2LL;
            v59 += 3;
            ++v57;
            --v58;
          }
          while ( v58 );
        }
      }
    }
    v61 = CurrentPrcb->InterruptRequest == 0;
    CurrentPrcb->NestingLevel = 0;
    if ( !v61 )
    {
      CurrentPrcb->InterruptRequest = 0;
      HalRequestSoftwareInterrupt(2);
    }
    v62 = KeGetCurrentPrcb();
    v63 = (signed __int32 *)v62->SchedulerAssist;
    if ( v63 )
    {
      _m_prefetchw(v63);
      v76 = *v63;
      do
      {
        v77 = v76;
        v76 = _InterlockedCompareExchange(v63, v76 & 0xFFDFFFFF, v76);
      }
      while ( v77 != v76 );
      if ( (v76 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v62);
      }
    }
    _enable();
    return v116;
  }
  KiAcquireThreadLockRaiseToDpc(Thread, v103);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v78 = Thread->WaitBlockFill6[68];
          v79 = 0LL;
          v80 = 0LL;
          if ( v78 != 3 )
          {
            break;
          }
          NextProcessor = Thread->NextProcessor;
          if ( (int)NextProcessor >= 0 )
          {
            v79 = (struct _KPRCB *)KiProcessorBlock[NextProcessor];
            KiAcquirePrcbLocksForIsolationUnit(v79, 0, (unsigned __int64 *)&v104);
            if ( Thread == v79->NextThread )
            {
              goto LABEL_129;
            }
            if ( Thread->WaitBlockFill6[68] == 3 && Thread->NextProcessor == (_DWORD)NextProcessor )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_158;
          }
        }
        v82 = (unsigned int)Thread->State - 1;
        if ( Thread->WaitBlockFill6[68] == 1 )
        {
          break;
        }
        v82 = (unsigned int)Thread->State - 2;
        if ( Thread->WaitBlockFill6[68] != 2 )
        {
          if ( Thread->WaitBlockFill6[68] != 5 )
          {
            goto LABEL_129;
          }
          v83 = Thread->WaitRegister.Flags & 7;
          if ( v83 == 1 || (unsigned __int8)(v83 - 3) <= 3u )
          {
            goto LABEL_129;
          }
          LOBYTE(v78) = 2;
        }
        v86 = Thread->NextProcessor;
        if ( (int)v86 >= 0 )
        {
          v79 = (struct _KPRCB *)KiProcessorBlock[v86];
          KiAcquirePrcbLocksForIsolationUnit(v79, 0, (unsigned __int64 *)&v104);
          if ( Thread == v79->CurrentThread )
          {
            goto LABEL_129;
          }
          if ( Thread->WaitBlockFill6[68] == 2 && Thread->NextProcessor == (_DWORD)v86 )
          {
            __fastfail(0x4Au);
          }
          goto LABEL_158;
        }
      }
      v94 = Thread->NextProcessor;
      if ( (int)v94 < 0 )
      {
        break;
      }
      v79 = (struct _KPRCB *)KiProcessorBlock[v94];
      KiAcquirePrcbLocksForIsolationUnit(v79, 0, (unsigned __int64 *)&v104);
      if ( Thread->WaitBlockFill6[68] == 1 && Thread->NextProcessor == (_DWORD)v94 )
      {
        goto LABEL_129;
      }
LABEL_158:
      KiReleasePrcbLocksForIsolationUnit(&v104);
    }
    v95 = (unsigned int)v94;
    LODWORD(v95) = v94 & 0x7FFFFFFF;
    v96 = KiProcessorBlock[v95];
    v80 = *(volatile __int64 **)(v96 + 36424);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v105 + 1) = *(_QWORD *)(v96 + 36424);
      *(_QWORD *)&v105 = 0LL;
      v97 = (_QWORD *)_InterlockedExchange64(v80, (__int64)&v105);
      if ( v97 )
      {
        KxWaitForLockOwnerShip((__int64)&v105, v97);
      }
    }
    else
    {
      v107 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v80, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v107);
        }
        while ( *v80 );
      }
    }
    if ( Thread->WaitBlockFill6[68] == 1 && Thread->NextProcessor == (_DWORD)v94 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(&v105);
      v98 = v105;
      if ( (_QWORD)v105 )
      {
LABEL_167:
        *(_QWORD *)&v105 = 0LL;
        v99 = BYTE8(v105);
        if ( ((v99 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v98 + 8), *((__int64 *)&v105 + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v98 + 8);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(
                              *((volatile signed __int64 **)&v105 + 1),
                              0LL,
                              (signed __int64)&v105) != &v105 )
      {
        v98 = KxWaitForLockChainValid((__int64 *)&v105);
        goto LABEL_167;
      }
    }
    else
    {
      _InterlockedAnd64(v80, 0LL);
    }
  }
LABEL_129:
  if ( (_BYTE)v78 != 2 )
  {
    if ( Thread->Running )
    {
      KeFlushProcessWriteBuffers(1);
    }
    *CycleTimeStamp = __rdtsc();
    CycleTime = Thread->CycleTime;
    KiReleaseThreadStateLock(v82, (__int64)v79, &v104, v80, (volatile signed __int64 **)&v105);
    Thread->ThreadLock = 0LL;
    goto LABEL_133;
  }
  v87 = Thread->NextProcessor;
  KiReleaseThreadStateLock(v82, (__int64)v79, &v104, v80, (volatile signed __int64 **)&v105);
  Thread->ThreadLock = 0LL;
  v120 = 2097153LL;
  memset_0(v121, 0, 0x100uLL);
  v88 = *((_DWORD *)KiGlobalState + v87) & 0x3F;
  v89 = *((_DWORD *)KiGlobalState + v87) >> 6;
  if ( (unsigned __int16)v120 <= (unsigned int)v89 )
  {
    if ( WORD1(v120) > (unsigned int)v89 )
    {
      LOWORD(v120) = v89 + 1;
      goto LABEL_147;
    }
  }
  else
  {
LABEL_147:
    v90 = &v121[v89];
    v91 = *v90;
    _bittestandset64(&v91, v88);
    *v90 = v91;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  v119 = xHalTimerWatchdogStop;
  v118 = 0LL;
  v117 = 0LL;
  KiIpiSendRequest(KeGetCurrentPrcb(), 0, (_KSTATIC_AFFINITY_BLOCK *)&v120, &v117, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v93, KeGetCurrentPrcb());
  *CycleTimeStamp = __rdtsc();
  CycleTime = Thread->CycleTime;
LABEL_133:
  v85 = v103[0];
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v103[0]);
  }
  __writecr8(v85);
  return CycleTime;
}
