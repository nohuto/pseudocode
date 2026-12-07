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
  __int64 v5; // rdi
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
  char v19; // bp
  unsigned int v20; // r12d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r9d
  unsigned __int16 *v30; // rcx
  char v31; // r11
  __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  int v35; // ecx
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
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r8
  unsigned int *v53; // r9
  __int64 v54; // r11
  _QWORD *v55; // r10
  __int64 v56; // rsi
  bool v57; // zf
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v60; // ecx
  unsigned int v61; // eax
  __int64 v63; // rcx
  _QWORD *v64; // rax
  LARGE_INTEGER v65; // r8
  unsigned __int128 v66; // rax
  int v67; // edx
  __int64 v68; // rdx
  __int64 v69; // rax
  unsigned __int32 v70; // eax
  __int64 v71; // rdx
  unsigned __int32 v72; // ett
  int v73; // ecx
  unsigned int v74; // edx
  __int64 v75; // rcx
  _QWORD *v76; // [rsp+A8h] [rbp+10h]
  __int64 v77; // [rsp+B0h] [rbp+18h]

  v76 = a2;
  v3 = *a2 & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 16LL);
  v4 = *(_QWORD *)(a1 + 36448) & ~*(_QWORD *)(a1 + 200);
  if ( (*a2 & v4) == 0 || (v3 & v4) != v4 || (*(_BYTE *)(a1 + 14524) & 1) != 0 || *(_DWORD *)(a1 + 33752) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(a1 + 8);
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
            if ( (*(_DWORD *)(v5 + 116) & 0x400) != 0
              || (((unsigned __int64)v7.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(v5 + 1100)) )
            {
              *(_DWORD *)(a1 + 34372) += v17;
              *(_DWORD *)(v5 + 652) += v17;
            }
            else
            {
              *(_DWORD *)(a1 + 34376) += v17;
              *(_DWORD *)(v5 + 732) += v17;
            }
            if ( v5 != *(_QWORD *)(a1 + 24) && (int)KiQueryEffectivePriorityThread(v5, (struct _KPRCB *)a1) < 8 )
            {
              *(_DWORD *)(a1 + 34412) += v17;
            }
          }
        }
      }
    }
    *(LARGE_INTEGER *)(a1 + 34552) = v7;
    *(_QWORD *)(a1 + 34432) = v8;
    *(_QWORD *)(v5 + 72) += v9;
    if ( v5 != *(_QWORD *)(a1 + 24) )
    {
      v18 = ((v9 * *(unsigned int *)(a1 + 34488)) >> 16) + *(unsigned int *)(v5 + 80);
      if ( v18 > 0xFFFFFFFF )
      {
        LODWORD(v18) = -1;
      }
      *(_DWORD *)(v5 + 80) = v18;
    }
    v19 = *(_BYTE *)(v5 + 2);
    v20 = 100;
    if ( (v19 & 0xBE) != 0 )
    {
      if ( v19 < 0 )
      {
        v21 = (*(_DWORD *)(*(_QWORD *)(v5 + 544) + 400LL) >> 13) & 0x3FFFF;
        _BitScanReverse(&v22, v21);
        v23 = (*(_DWORD *)(*(_QWORD *)(v5 + 544) + 400LL) >> 4) & 0x1FF;
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35760) + 8LL * (v22 - 2)) + 8LL * (v21 ^ (1 << v22)) + 8);
        *(_QWORD *)(v24 + 8 * v23) += v9;
        v19 &= ~0x80u;
      }
      if ( (v19 & 0x10) != 0 )
      {
        v68 = a1 + 8LL * *(unsigned __int8 *)(v5 + 124);
        *(_QWORD *)(v68 + 34440) += v9;
        v19 &= ~0x10u;
      }
      if ( (v19 & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(v5 + 1672);
        if ( v25 )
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
          v32 = v25 + (v31 != 0 ? 8 : 0);
          *(_QWORD *)(v32 + 16LL * v29) += v9;
          v33 = *(_DWORD *)(v25 + 192);
          if ( KiTimelineBitmapTime > v33 )
          {
            LODWORD(v77) = KiTimelineBitmapTime;
            if ( KiTimelineBitmapTime - v33 >= 0x20 )
            {
              HIDWORD(v77) = 1;
            }
            else
            {
              HIDWORD(v77) = (*(_DWORD *)(v25 + 196) << (KiTimelineBitmapTime - v33)) | 1;
            }
            *(_QWORD *)(v25 + 192) = v77;
          }
          else
          {
            v34 = v33 - KiTimelineBitmapTime;
            if ( v34 < 0x20 )
            {
              *(_DWORD *)(v25 + 196) |= 1 << v34;
            }
          }
          if ( !KiEfficiencyClassSystem )
          {
            v35 = *(unsigned __int8 *)(v5 + 516);
            if ( ((v35 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v35 == 5 )
            {
              *(_QWORD *)(v25 + 16LL * v29 + 8) += v9;
            }
          }
          if ( *(_QWORD *)(v5 + 1616) )
          {
            v36 = v31 != 0 ? 8 : 0;
            *(_QWORD *)(v36 + v25 + 16 * (v29 + 8LL)) += v9;
            v37 = 64LL;
            if ( v31 )
            {
              v37 = 72LL;
            }
            _InterlockedAdd64(
              (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v5 + 1616) + 1672LL) + v37 + 16LL * v29),
              v9);
          }
        }
        v19 &= ~0x20u;
      }
      if ( (v19 & 0x40) != 0 )
      {
        v69 = *(_QWORD *)(v5 + 968);
        if ( v69 )
        {
          *(_BYTE *)(v69 + 64) = 0;
        }
      }
      if ( KiHgsPlusEnabled )
      {
        KiUpdateThreadHgsFeedback((struct _KPRCB *)a1, v5, v9, 0);
      }
      if ( *(_QWORD *)(a1 + 34480)
        && *(_UNKNOWN **)(v5 + 544) != &KiInitialProcess
        && *(unsigned __int8 *)(v5 + 516) < 7u )
      {
        v73 = 0;
        v74 = *(_DWORD *)(v5 + 80);
        if ( v74 <= *(_DWORD *)(v5 + 84) )
        {
          v74 = *(_DWORD *)(v5 + 84);
        }
        LOBYTE(v73) = v74 >= KiDynamicHeteroCpuPolicyExpectedCycles;
        v75 = *(unsigned __int8 *)(v5 + 517)
            + KiHgsPlusConfiguration * (v73 + 2 * (unsigned int)*(unsigned __int8 *)(v5 + 516));
        *(_QWORD *)(*(_QWORD *)(a1 + 34480) + 8 * v75) += v9;
      }
      if ( (v19 & 0xBE) != 0 )
      {
        v63 = *(_QWORD *)(v5 + 104);
        if ( v63 )
        {
          v64 = (_QWORD *)(v63 + *(unsigned int *)(a1 + 216));
          do
          {
            *v64 += v9;
            v64 = (_QWORD *)v64[52];
          }
          while ( v64 );
        }
        if ( (*(_BYTE *)(v5 + 2) & 8) != 0
          && *(_UNKNOWN **)(v5 + 544) != &KiInitialProcess
          && (*(_QWORD *)(*(_QWORD *)(v5 + 576) + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL) + 8) & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
        {
          *(_QWORD *)(a1 + 34472) += v9;
        }
        if ( *(_QWORD *)(v5 + 360) )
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
    if ( (*(_BYTE *)(v5 + 2) & 0x20) != 0 )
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
    if ( (*(_BYTE *)(v5 + 2) & 0x40) != 0 )
    {
      v50 = *(_QWORD *)(v5 + 968);
      if ( v50 )
      {
        *(_BYTE *)(v50 + 64) = 1;
      }
    }
    *(LARGE_INTEGER *)(a1 + 34552) = v38;
    *(_QWORD *)(a1 + 34432) = v39;
    if ( (*(_BYTE *)(v5 + 2) & 2) != 0 )
    {
      v51 = *(_QWORD *)(v5 + 360);
      v52 = *(_QWORD *)(v51 + 32);
      if ( v52 )
      {
        if ( KiHwCountersCount )
        {
          v53 = (unsigned int *)&KiHwCounters;
          v54 = (unsigned int)KiHwCountersCount;
          v55 = (_QWORD *)(v51 + 48);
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
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v70 = *SchedulerAssist;
      do
      {
        v71 = v70;
        LODWORD(v71) = v70 & 0xFFDFFFFF;
        v72 = v70;
        v70 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v70 & 0xFFDFFFFF, v70);
      }
      while ( v72 != v70 );
      if ( (v70 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v71, SchedulerAssist);
      }
    }
    _enable();
    a2 = v76;
  }
  v60 = *(_DWORD *)(v5 + 80);
  v61 = *(_DWORD *)(v5 + 84);
  if ( v60 < v61 && v61 - v60 >= KiShortExecutionCycles )
  {
    return 0;
  }
  *a2 &= v4;
  return 1;
}
