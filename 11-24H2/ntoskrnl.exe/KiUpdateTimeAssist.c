/*
 * XREFs of KiUpdateTimeAssist
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KeSynchronizeTimeToQpc
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiComputeNewInterruptTime
 *     KiComputeNewSystemTime
 *     RtlBeginReadTickLock
 *     RtlWriteAcquireTickLock
 *     RtlWriteTryAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTimeAssist(LARGE_INTEGER *a1, char a2, __int64 *a3, volatile unsigned __int64 *a4)
{
  char v4; // r15
  ULONGLONG *v5; // rdi
  unsigned __int64 v9; // rbp
  ULONGLONG TickLock; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v12; // rax
  bool v13; // zf
  unsigned __int64 v14; // r9
  LARGE_INTEGER v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8
  volatile unsigned __int64 result; // rax
  unsigned __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+28h] [rbp-20h]

  v4 = 0;
  v22 = 0LL;
  v5 = (ULONGLONG *)(MmWriteableSharedUserData + 832);
  v9 = 1LL;
  if ( !a2 )
  {
    do
    {
      while ( 1 )
      {
        TickLock = RtlBeginReadTickLock(v5);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v12 = KiComputeNewInterruptTime(PerformanceCounter.QuadPart, &v22);
        v13 = KiTimeUpdateTryAcquireTickLock == 0;
        *a3 = v12;
        if ( v13 )
        {
          break;
        }
        if ( *v5 == TickLock )
        {
          if ( v22 <= KiTimeUpdateTolerance )
          {
            goto LABEL_15;
          }
          if ( RtlWriteTryAcquireTickLock((signed __int64 *)v5) )
          {
            v4 = 1;
            goto LABEL_7;
          }
        }
      }
    }
    while ( *v5 != TickLock );
    v14 = v22;
LABEL_7:
    if ( KiTimeUpdateTryAcquireTickLock )
    {
      goto LABEL_8;
    }
    if ( v14 <= KiTimeUpdateTolerance )
    {
LABEL_15:
      *a3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      result = SharedUserData.TickCountQuad;
      *a4 = SharedUserData.TickCountQuad;
      return result;
    }
    goto LABEL_9;
  }
  if ( !KiTimeUpdateTryAcquireTickLock )
  {
LABEL_9:
    RtlWriteAcquireTickLock((signed __int64 *)v5);
    goto LABEL_10;
  }
LABEL_8:
  if ( !v4 )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = KeQueryPerformanceCounter(0LL);
  }
  v23 = KiComputeNewSystemTime(v15.QuadPart);
  v16 = v23;
  v17 = KiComputeNewInterruptTime(v15.QuadPart, &v22);
  v18 = HIDWORD(v23);
  *a3 = v17;
  *(_DWORD *)(MmWriteableSharedUserData + 28) = v18;
  *(_QWORD *)(MmWriteableSharedUserData + 20) = v16;
  v19 = *a3;
  *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(*a3);
  *(_QWORD *)(MmWriteableSharedUserData + 8) = v19;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 840) = v15;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 848) = v15;
  v20 = (unsigned int)KiTickOffset - v22;
  *a4 = SharedUserData.TickCountQuad;
  if ( v20 <= 0 )
  {
    v20 += KeMaximumIncrement;
    if ( v20 <= 0 )
    {
      v9 = ((unsigned __int64)(((unsigned __int64)-v20
                              * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
         + 2;
      LODWORD(v20) = (((unsigned __int64)(((unsigned __int64)-v20
                                         * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
                    + 1)
                   * KeMaximumIncrement
                   + v20;
    }
    *a4 = SharedUserData.TickCountQuad + v9;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = (SharedUserData.TickCountQuad + v9) >> 32;
    *(_QWORD *)(MmWriteableSharedUserData + 800) = SharedUserData.TickCountQuad + v9;
  }
  result = *v5 + 1;
  KiTickOffset = v20;
  *v5 = result;
  return result;
}
