/*
 * XREFs of EtwpGetLoggerTimeStamp
 * Callers:
 *     EtwpInitializeTimeStamp
 *     EtwpLogContextSwapEvent
 *     EtwpPrepareDirtyBuffer
 *     EtwpRelinquishCompressionTarget
 *     EtwpReserveTraceBuffer
 *     EtwpRotateCompressionTarget
 *     EtwSendTraceBuffer
 * Callees:
 *     EtwpGetHostPerfCounter
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall EtwpGetLoggerTimeStamp(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int64 i; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
        {
          __fastfail(0x3Du);
        }
        return (LARGE_INTEGER)__rdtsc();
      }
      else
      {
        return (LARGE_INTEGER)EtwpGetHostPerfCounter(a1);
      }
    }
    else
    {
      return KeQueryPerformanceCounter(0LL);
    }
  }
  else
  {
    while ( 1 )
    {
      for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
      {
        _mm_pause();
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      if ( SharedUserData.TimeUpdateLock == i )
      {
        break;
      }
      _mm_pause();
    }
    v7 = 0LL;
    if ( PerformanceCounter.QuadPart > SharedUserData.BaselineSystemTimeQpc )
    {
      v8 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
      if ( SharedUserData.QpcSystemTimeIncrementShift )
      {
        v8 <<= SharedUserData.QpcSystemTimeIncrementShift;
      }
      v7 = (v8 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64;
    }
    return (LARGE_INTEGER)(v7 + *(_QWORD *)&SharedUserData.SystemTime.LowPart);
  }
}
