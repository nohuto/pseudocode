/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     EtwpFixBootSystemTime
 *     EtwpGetTimeStampAndQpcDelta
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeTimeStamp
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     HvlGetSharedPageVa
 *     KeQueryPerformanceCounter
 *     RtlBeginReadTickLock
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  __int64 v3; // rbx
  char v4; // bp
  __int64 v5; // rsi
  unsigned __int8 QpcSystemTimeIncrementShift; // r13
  int v7; // r15d
  _QWORD *SharedPageVa; // r14
  LARGE_INTEGER PerformanceCounter; // rdx
  int v10; // edi
  LONGLONG v12; // rdx
  volatile unsigned __int64 QpcBias; // [rsp+20h] [rbp-78h]
  unsigned __int64 BaselineSystemTimeQpc; // [rsp+28h] [rbp-70h]
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+30h] [rbp-68h]
  __int64 v16; // [rsp+38h] [rbp-60h]
  ULONGLONG TickLock; // [rsp+40h] [rbp-58h]

  v3 = 0LL;
  v4 = a2;
  BaselineSystemTimeQpc = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  QpcSystemTimeIncrementShift = 0;
  QpcBias = 0LL;
  QpcSystemTimeIncrement = 0LL;
  if ( a2 )
  {
    v7 = a2 & 4;
    SharedPageVa = HvlGetSharedPageVa((__int64)a1);
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(&SharedUserData.TimeUpdateLock);
      if ( v7 )
      {
        BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
        QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
        QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
        v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v4 & 2) != 0 && SharedPageVa )
      {
        do
        {
          v5 = SharedPageVa[3];
          QpcBias = SharedUserData.QpcBias;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        while ( v5 != SharedPageVa[3] );
        v7 = v4 & 4;
      }
      else
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      if ( SharedUserData.TimeUpdateLock == TickLock )
      {
        break;
      }
      _mm_pause();
    }
    v10 = 0;
    if ( (v4 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v10 = 1;
    }
    if ( (v4 & 2) != 0 && v5 )
    {
      a1[1].QuadPart = PerformanceCounter.QuadPart + v5 - QpcBias;
      v10 |= 2u;
    }
    if ( (v4 & 4) != 0 )
    {
      if ( PerformanceCounter.QuadPart > BaselineSystemTimeQpc )
      {
        v12 = PerformanceCounter.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v12 <<= QpcSystemTimeIncrementShift;
        }
        v3 = ((unsigned __int64)v12 * (unsigned __int128)QpcSystemTimeIncrement) >> 64;
      }
      a1[2].QuadPart = v3 + v16;
      v10 |= 4u;
    }
    *a3 = v10;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
