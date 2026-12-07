/*
 * XREFs of KiEndInterruptCycleAccumulation
 * Callers:
 *     KiChainedDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 *     KiBeginCounterAccumulation
 */

char __fastcall KiEndInterruptCycleAccumulation(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  LARGE_INTEGER v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // r11
  LARGE_INTEGER PerformanceCounter; // rax
  char v10; // cl
  LARGE_INTEGER v11; // rdx
  unsigned __int64 v12; // rdx
  LARGE_INTEGER v13; // r8
  unsigned __int128 v14; // rax
  int v15; // edx
  struct _KTHREAD *CurrentThread; // r10
  UCHAR Size; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned __int16 *v22; // rdx
  _BYTE *SchedulerAssist; // rax
  bool v25; // zf

  if ( *(_BYTE *)(a1 + 32) != 1 )
  {
    goto LABEL_34;
  }
  v4 = 0LL;
  v5 = 0LL;
  v6.QuadPart = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( *(_BYTE *)(a1 + 34524) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v10 = *(_BYTE *)(a1 + 172);
    v6 = PerformanceCounter;
    v11 = PerformanceCounter;
    if ( v10 )
    {
      v11.QuadPart = PerformanceCounter.QuadPart << v10;
    }
    v5 = ((unsigned __int64)v11.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v12 = *(_QWORD *)(a1 + 34552);
    v8 = v5 - *(_QWORD *)(a1 + 34432);
    v7 = PerformanceCounter.QuadPart - v12;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v13 = PerformanceCounter;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v14 = (v12 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v13.QuadPart = v6.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v14 = v12 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v15 = ((unsigned __int64)(((((unsigned __int64)v13.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v14 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v15 )
      {
        *(_DWORD *)(a1 + 34372) += v15;
        *(_DWORD *)(a1 + 34384) += v15;
      }
    }
  }
  *(_QWORD *)(a1 + 34560) += v7;
  *(_QWORD *)(a1 + 34680) += v8;
  *(LARGE_INTEGER *)(a1 + 34552) = v6;
  *(_QWORD *)(a1 + 34432) = v5;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 2LL) & 0x72) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    Size = CurrentThread->Header.Size;
    if ( (Size & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 35248);
      v19 = *(_QWORD *)(a1 + 35256);
      if ( v18 && v19 )
      {
        if ( *(_BYTE *)(v19 + 112) )
        {
          v20 = *(_DWORD *)(v19 + 132);
        }
        else
        {
          v20 = *(_DWORD *)(v19 + 80);
          if ( v20 >= *(_DWORD *)(v18 + 528) )
          {
            v20 = *(_DWORD *)(v18 + 528);
          }
        }
      }
      else
      {
        v20 = 100;
      }
      v21 = 0;
      v22 = (unsigned __int16 *)(a1 + 35434);
      do
      {
        if ( v20 <= *v22 )
        {
          break;
        }
        ++v21;
        ++v22;
      }
      while ( v21 < 3 );
      LOBYTE(v4) = *(_BYTE *)(a1 + 35336) != 0;
      *(_QWORD *)(a1 + 8 * (v4 + 4336 + 2LL * v21)) += v8;
    }
    if ( (Size & 0x40) != 0 )
    {
      SchedulerAssist = CurrentThread->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 1;
      }
    }
    *(_BYTE *)(a1 + 32) = 0;
    if ( (Size & 2) != 0 )
    {
      KiBeginCounterAccumulation((__int64)CurrentThread, 0);
    }
  }
  else
  {
LABEL_34:
    --*(_BYTE *)(a1 + 32);
  }
  if ( *(_BYTE *)(a1 + 32) )
  {
    return 0;
  }
  if ( !*(_BYTE *)(a1 + 6) )
  {
    return 0;
  }
  v25 = *(_BYTE *)(a1 + 7) == 0;
  *(_BYTE *)(a1 + 6) = 0;
  if ( !v25 )
  {
    return 0;
  }
  if ( a2 < 2u )
  {
    return 1;
  }
  HalRequestSoftwareInterrupt(2);
  return 0;
}
