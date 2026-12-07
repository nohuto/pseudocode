/*
 * XREFs of ?GetCurrentTime@CClockBase@@IEBA_KXZ
 * Callers:
 *     ?UpdateTiming@CDefaultClock@@UEAA_KXZ
 *     ?UpdateTiming@CMonitorClock@@UEAA_KXZ
 * Callees:
 *     ModuleFailFastForHRESULT
 */

LARGE_INTEGER __fastcall CClockBase::GetCurrentTime(CClockBase *this)
{
  void *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  if ( PerformanceCount.QuadPart < CClockBase::s_prevClockSetTime )
  {
    if ( 1000 * (CClockBase::s_prevClockSetTime - PerformanceCount.QuadPart) / g_qpcFrequency.QuadPart > CClockBase::s_allowableTimeDriftMs )
    {
      ModuleFailFastForHRESULT(0x8898000A, retaddr);
    }
    return (LARGE_INTEGER)CClockBase::s_prevClockSetTime;
  }
  else
  {
    return PerformanceCount;
  }
}
