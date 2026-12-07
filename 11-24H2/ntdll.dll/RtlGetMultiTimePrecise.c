/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     EtwpInitLoggerContext
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     RtlBeginReadTickLock
 *     RtlQueryPerformanceCounter
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  unsigned __int8 QpcSystemTimeIncrementShift; // r15
  unsigned __int64 BaselineSystemTimeQpc; // r12
  __int64 v5; // rbx
  int v6; // ebp
  int v7; // esi
  ULONGLONG TickLock; // rdi
  __int64 v9; // rbx
  LARGE_INTEGER v10; // rdx
  int v11; // r14d
  __int64 v13; // rax
  __int64 v14; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+28h] [rbp-70h]
  volatile unsigned __int64 QpcBias; // [rsp+30h] [rbp-68h]
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  char v21; // [rsp+A8h] [rbp+10h]

  v21 = a2;
  QpcSystemTimeIncrementShift = 0;
  PerformanceCounter.QuadPart = 0LL;
  BaselineSystemTimeQpc = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  QpcBias = 0LL;
  QpcSystemTimeIncrement = 0LL;
  if ( a2 )
  {
    v5 = RtlpHypervisorSharedUserVa;
    v6 = a2 & 4;
    v7 = a2 & 2;
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(&SharedUserData.TimeUpdateLock);
      if ( v6 )
      {
        BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
        QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
        QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
        v19 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( v7 && v5 )
      {
        do
        {
          v13 = *(_QWORD *)(v5 + 24);
          QpcBias = SharedUserData.QpcBias;
          v16 = v13;
          RtlQueryPerformanceCounter(&PerformanceCounter);
        }
        while ( v16 != *(_QWORD *)(v5 + 24) );
      }
      else
      {
        RtlQueryPerformanceCounter(&PerformanceCounter);
      }
      if ( SharedUserData.TimeUpdateLock == TickLock )
      {
        break;
      }
      _mm_pause();
    }
    v9 = 0LL;
    v10 = PerformanceCounter;
    v11 = 0;
    if ( (v21 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v11 = 1;
    }
    if ( v7 && v16 )
    {
      a1[1].QuadPart = v10.QuadPart + v16 - QpcBias;
      v11 |= 2u;
    }
    if ( v6 )
    {
      if ( v10.QuadPart > BaselineSystemTimeQpc )
      {
        v14 = v10.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v14 <<= QpcSystemTimeIncrementShift;
        }
        v9 = ((unsigned __int64)v14 * (unsigned __int128)QpcSystemTimeIncrement) >> 64;
      }
      a1[2].QuadPart = v9 + v19;
      v11 |= 4u;
    }
    *a3 = v11;
    return 0LL;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
