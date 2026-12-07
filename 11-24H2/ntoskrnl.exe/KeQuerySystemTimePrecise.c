/*
 * XREFs of KeQuerySystemTimePrecise
 * Callers:
 *     EtwpFinalizeHeader
 *     EtwpInitializeTimeStamp
 *     EtwpInitLoggerContext
 *     EtwpTraceSystemShutdown
 *     EtwTraceLpacAccessFailure
 *     NtQueryInformationProcess
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspExitLastThread
 *     PspExitThread
 *     PspNotifyThreadCreation
 * Callees:
 *     KeQueryPerformanceCounter
 */

void KeQuerySystemTimePrecise(PLARGE_INTEGER CurrentTime)
{
  unsigned __int64 i; // rbx
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v3; // rdx
  LONGLONG v4; // rax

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
  if ( PerformanceCounter.QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    v3 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
    if ( SharedUserData.QpcSystemTimeIncrementShift )
    {
      v3 <<= SharedUserData.QpcSystemTimeIncrementShift;
    }
    v4 = ((v3 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  CurrentTime->QuadPart = v4;
}
