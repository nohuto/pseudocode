/*
 * XREFs of KiReduceByEffectiveIdleSmtSet
 * Callers:
 *     KiChooseTargetProcessor
 *     KiSelectIdleProcessor
 *     KiTryLocalThreadSchedule
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 *     KiEndCounterAccumulation
 *     KiQueryEffectivePriorityThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 */

char __fastcall KiReduceByEffectiveIdleSmtSet(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r15
  struct _KTHREAD *v5; // rdi
  __int64 v6; // rsi
  LARGE_INTEGER v7; // rbp
  __int64 v8; // r12
  unsigned __int64 v9; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  char v11; // cl
  unsigned __int64 v12; // rax
  LARGE_INTEGER v13; // rdx
  unsigned __int64 v14; // rdx
  LARGE_INTEGER v15; // r8
  unsigned __int128 v16; // rax
  int v17; // r13d
  unsigned __int64 v18; // rcx
  char Size; // bp
  unsigned int v20; // r12d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r9
  __int64 v24; // rdx
  _DWORD *SparePtr; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r9d
  unsigned __int16 *v30; // rcx
  char v31; // r11
  char *v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  int BamQosLevel; // ecx
  __int64 v36; // rdx
  __int64 v37; // rax
  LARGE_INTEGER v38; // rbp
  __int64 v39; // r13
  unsigned __int64 v40; // r14
  __int64 v41; // r11
  LARGE_INTEGER v42; // rax
  char v43; // cl
  LARGE_INTEGER v44; // rdx
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // ecx
  unsigned __int16 *v49; // rdx
  _BYTE *v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // r8
  unsigned int *v53; // r9
  __int64 v54; // r11
  _QWORD *v55; // r10
  __int64 v56; // rsi
  bool v57; // zf
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v59; // r8
  unsigned int v60; // ecx
  unsigned int ExpectedRunTime; // eax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  _QWORD *v64; // rax
  LARGE_INTEGER v65; // r8
  unsigned __int128 v66; // rax
  int v67; // edx
  __int64 v68; // rdx
  _BYTE *SchedulerAssist; // rax
  signed __int32 v70; // eax
  signed __int32 v71; // ett
  int v72; // ecx
  unsigned int CurrentRunTime; // edx
  __int64 v74; // rcx
  _QWORD *v75; // [rsp+A8h] [rbp+10h]
  __int64 v76; // [rsp+B0h] [rbp+18h]

  v75 = a2;
  v3 = *a2 & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 16LL);
  v4 = *(_QWORD *)(a1 + 36448) & ~*(_QWORD *)(a1 + 200);
  if ( (*a2 & v4) == 0 || (v3 & v4) != v4 || (*(_BYTE *)(a1 + 14524) & 1) != 0 || *(_DWORD *)(a1 + 33752) )
  {
    return 0;
  }
  v5 = *(struct _KTHREAD **)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 32) )
  {
    _disable();
    v6 = 0LL;
    *(_BYTE *)(a1 + 32) = 1;
    v7.QuadPart = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( *(_BYTE *)(a1 + 34524) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v11 = *(_BYTE *)(a1 + 172);
      v7 = PerformanceCounter;
      v12 = *(_QWORD *)(a1 + 176);
      v13 = v7;
      if ( v11 )
      {
        v13.QuadPart = v7.QuadPart << v11;
      }
      v9 = (((unsigned __int64)v13.QuadPart * (unsigned __int128)v12) >> 64) - *(_QWORD *)(a1 + 34432);
      v8 = ((unsigned __int64)v13.QuadPart * (unsigned __int128)v12) >> 64;
      if ( KiTickAccumulationFromAccountingPeriods )
      {
        v14 = *(_QWORD *)(a1 + 34552);
        if ( SharedUserData.QpcFrequency )
        {
          v15 = v7;
          if ( SharedUserData.QpcInterruptTimeIncrementShift )
          {
            v16 = (v14 << SharedUserData.QpcInterruptTimeIncrementShift)
                * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
            v15.QuadPart = v7.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
          }
          else
          {
            v16 = v14 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          }
          v17 = ((unsigned __int64)(((((unsigned __int64)v15.QuadPart
                                     * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                                   * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
              - ((unsigned __int64)((*((unsigned __int64 *)&v16 + 1)
                                   * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
          if ( v17 )
          {
            if ( (v5->MiscFlags & 0x400) != 0
              || (((unsigned __int64)v7.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(v5->ModeHistory) )
            {
              *(_DWORD *)(a1 + 34372) += v17;
              v5->SchedulerApc.SpareLong0 += v17;
            }
            else
            {
              *(_DWORD *)(a1 + 34376) += v17;
              v5->UserTime += v17;
            }
            if ( v5 != *(struct _KTHREAD **)(a1 + 24)
              && (int)KiQueryEffectivePriorityThread(v5, (struct _KPRCB *)a1) < 8 )
            {
              *(_DWORD *)(a1 + 34412) += v17;
            }
          }
        }
      }
    }
    *(LARGE_INTEGER *)(a1 + 34552) = v7;
    *(_QWORD *)(a1 + 34432) = v8;
    v5->CycleTime += v9;
    if ( v5 != *(struct _KTHREAD **)(a1 + 24) )
    {
      v18 = ((v9 * *(unsigned int *)(a1 + 34488)) >> 16) + v5->CurrentRunTime;
      if ( v18 > 0xFFFFFFFF )
      {
        LODWORD(v18) = -1;
      }
      v5->CurrentRunTime = v18;
    }
    Size = v5->Header.Size;
    v20 = 100;
    if ( (Size & 0xBE) != 0 )
    {
      if ( Size < 0 )
      {
        v21 = (LODWORD(v5->Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
        _BitScanReverse(&v22, v21);
        v23 = (LODWORD(v5->Process->PerProcessorCycleTimes) >> 4) & 0x1FF;
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35760) + 8LL * (v22 - 2)) + 8LL * (v21 ^ (1 << v22)) + 8);
        *(_QWORD *)(v24 + 8 * v23) += v9;
        Size &= ~0x80u;
      }
      if ( (Size & 0x10) != 0 )
      {
        v68 = a1 + 8LL * (unsigned __int8)v5->Tag;
        *(_QWORD *)(v68 + 34440) += v9;
        Size &= ~0x10u;
      }
      if ( (Size & 0x20) != 0 )
      {
        SparePtr = v5[1].WaitBlock[2].SparePtr;
        if ( SparePtr )
        {
          v26 = *(_QWORD *)(a1 + 35248);
          v27 = *(_QWORD *)(a1 + 35256);
          if ( v26 && v27 )
          {
            if ( *(_BYTE *)(v27 + 112) )
            {
              v28 = *(_DWORD *)(v27 + 132);
            }
            else
            {
              v28 = *(_DWORD *)(v27 + 80);
              if ( v28 >= *(_DWORD *)(v26 + 528) )
              {
                v28 = *(_DWORD *)(v26 + 528);
              }
            }
          }
          else
          {
            v28 = 100;
          }
          v29 = 0;
          v30 = (unsigned __int16 *)(a1 + 35434);
          do
          {
            if ( v28 <= *v30 )
            {
              break;
            }
            ++v29;
            ++v30;
          }
          while ( v29 < 3 );
          v31 = *(_BYTE *)(a1 + 35336);
          v32 = (char *)SparePtr + (v31 != 0 ? 8 : 0);
          *(_QWORD *)&v32[16 * v29] += v9;
          v33 = SparePtr[48];
          if ( KiTimelineBitmapTime > v33 )
          {
            LODWORD(v76) = KiTimelineBitmapTime;
            if ( KiTimelineBitmapTime - v33 >= 0x20 )
            {
              HIDWORD(v76) = 1;
            }
            else
            {
              HIDWORD(v76) = (SparePtr[49] << (KiTimelineBitmapTime - v33)) | 1;
            }
            *((_QWORD *)SparePtr + 24) = v76;
          }
          else
          {
            v34 = v33 - KiTimelineBitmapTime;
            if ( v34 < 0x20 )
            {
              SparePtr[49] |= 1 << v34;
            }
          }
          if ( !KiEfficiencyClassSystem )
          {
            BamQosLevel = v5->BamQosLevel;
            if ( ((BamQosLevel - 2) & 0xFFFFFFFB) == 0 || (_BYTE)BamQosLevel == 5 )
            {
              *(_QWORD *)&SparePtr[4 * v29 + 2] += v9;
            }
          }
          if ( v5[1].WaitBlock[1].Object )
          {
            v36 = v31 != 0 ? 8 : 0;
            *(_QWORD *)((char *)&SparePtr[4 * v29 + 32] + v36) += v9;
            v37 = 64LL;
            if ( v31 )
            {
              v37 = 72LL;
            }
            _InterlockedAdd64(
              (volatile signed __int64 *)(*((_QWORD *)v5[1].WaitBlock[1].Object + 209) + v37 + 16LL * v29),
              v9);
          }
        }
        Size &= ~0x20u;
      }
      if ( (Size & 0x40) != 0 )
      {
        SchedulerAssist = v5->SchedulerAssist;
        if ( SchedulerAssist )
        {
          SchedulerAssist[64] = 0;
        }
      }
      if ( KiHgsPlusEnabled )
      {
        KiUpdateThreadHgsFeedback((struct _KPRCB *)a1, v5, v9, 0);
      }
      if ( *(_QWORD *)(a1 + 34480) && v5->Process != (_KPROCESS *)&KiInitialProcess && v5->BamQosLevel < 7u )
      {
        v72 = 0;
        CurrentRunTime = v5->CurrentRunTime;
        if ( CurrentRunTime <= v5->ExpectedRunTime )
        {
          CurrentRunTime = v5->ExpectedRunTime;
        }
        LOBYTE(v72) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
        v74 = v5->HardwareFeedbackClass + KiHgsPlusConfiguration * (v72 + 2 * (unsigned int)v5->BamQosLevel);
        *(_QWORD *)(*(_QWORD *)(a1 + 34480) + 8 * v74) += v9;
      }
      if ( (Size & 0xBE) != 0 )
      {
        SchedulingGroup = v5->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v64 = (_QWORD *)((char *)&SchedulingGroup->Policy + *(unsigned int *)(a1 + 216));
          do
          {
            *v64 += v9;
            v64 = (_QWORD *)v64[52];
          }
          while ( v64 );
        }
        if ( (v5->Header.Size & 8) != 0
          && v5->Process != (_KPROCESS *)&KiInitialProcess
          && (v5->Affinity->Bitmap[*(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL)] & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
        {
          *(_QWORD *)(a1 + 34472) += v9;
        }
        if ( v5->WaitBlock[0].SparePtr )
        {
          KiEndCounterAccumulation(v5);
        }
      }
    }
    v38.QuadPart = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    if ( *(_BYTE *)(a1 + 34524) )
    {
      v42 = KeQueryPerformanceCounter(0LL);
      v43 = *(_BYTE *)(a1 + 172);
      v38 = v42;
      v44 = v42;
      if ( v43 )
      {
        v44.QuadPart = v42.QuadPart << v43;
      }
      v39 = ((unsigned __int64)v44.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
      v45 = *(_QWORD *)(a1 + 34552);
      v41 = v39 - *(_QWORD *)(a1 + 34432);
      v40 = v42.QuadPart - v45;
      if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
      {
        v65 = v42;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v66 = (v45 << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v65.QuadPart = v38.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v66 = v45 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        }
        v67 = ((unsigned __int64)(((((unsigned __int64)v65.QuadPart
                                   * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                                 * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
            - ((unsigned __int64)((*((unsigned __int64 *)&v66 + 1)
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
        if ( v67 )
        {
          *(_DWORD *)(a1 + 34372) += v67;
          *(_DWORD *)(a1 + 34384) += v67;
        }
      }
    }
    *(_QWORD *)(a1 + 34560) += v40;
    *(_QWORD *)(a1 + 34680) += v41;
    if ( (v5->Header.Size & 0x20) != 0 )
    {
      v46 = *(_QWORD *)(a1 + 35248);
      v47 = *(_QWORD *)(a1 + 35256);
      if ( v46 && v47 )
      {
        if ( *(_BYTE *)(v47 + 112) )
        {
          v20 = *(_DWORD *)(v47 + 132);
        }
        else
        {
          v20 = *(_DWORD *)(v47 + 80);
          if ( v20 >= *(_DWORD *)(v46 + 528) )
          {
            v20 = *(_DWORD *)(v46 + 528);
          }
        }
      }
      v48 = 0;
      v49 = (unsigned __int16 *)(a1 + 35434);
      do
      {
        if ( v20 <= *v49 )
        {
          break;
        }
        ++v48;
        ++v49;
      }
      while ( v48 < 3 );
      LOBYTE(v6) = *(_BYTE *)(a1 + 35336) != 0;
      *(_QWORD *)(a1 + 8 * (v6 + 4336 + 2LL * v48)) += v41;
    }
    if ( (v5->Header.Size & 0x40) != 0 )
    {
      v50 = v5->SchedulerAssist;
      if ( v50 )
      {
        v50[64] = 1;
      }
    }
    *(LARGE_INTEGER *)(a1 + 34552) = v38;
    *(_QWORD *)(a1 + 34432) = v39;
    if ( (v5->Header.Size & 2) != 0 )
    {
      v51 = v5->WaitBlock[0].SparePtr;
      v52 = v51[4];
      if ( v52 )
      {
        if ( KiHwCountersCount )
        {
          v53 = KiHwCounters;
          v54 = (unsigned int)KiHwCountersCount;
          v55 = v51 + 6;
          v56 = 1LL;
          do
          {
            if ( (v52 & v56) != 0 )
            {
              *v55 = __readpmc(*v53);
            }
            v56 *= 2LL;
            v55 += 3;
            ++v53;
            --v54;
          }
          while ( v54 );
        }
      }
    }
    v57 = *(_BYTE *)(a1 + 6) == 0;
    *(_BYTE *)(a1 + 32) = 0;
    if ( !v57 )
    {
      *(_BYTE *)(a1 + 6) = 0;
      HalRequestSoftwareInterrupt(2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v59 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v59 )
    {
      _m_prefetchw(v59);
      v70 = *v59;
      do
      {
        v71 = v70;
        v70 = _InterlockedCompareExchange(v59, v70 & 0xFFDFFFFF, v70);
      }
      while ( v71 != v70 );
      if ( (v70 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    a2 = v75;
  }
  v60 = v5->CurrentRunTime;
  ExpectedRunTime = v5->ExpectedRunTime;
  if ( v60 < ExpectedRunTime && ExpectedRunTime - v60 >= KiShortExecutionCycles )
  {
    return 0;
  }
  *a2 &= v4;
  return 1;
}
