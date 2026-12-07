/*
 * XREFs of ?_GetTick@CProgressTimer@@AEAA_KXZ
 * Callers:
 *     ?_InitData@CProgressTimer@@AEAAXXZ
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z
 *     ?PauseTimer@CProgressTimer@@UEAAJXZ
 *     ?ResumeTimer@CProgressTimer@@UEAAJXZ
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z
 * Callees:
 *     __security_check_cookie
 */

LARGE_INTEGER __fastcall CProgressTimer::_GetTick(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}
