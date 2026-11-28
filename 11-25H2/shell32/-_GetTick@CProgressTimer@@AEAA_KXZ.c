/*
 * XREFs of ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x180130C00
 * Callers:
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180130880 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180130900 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801309E0 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x180385730 (-PauseTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?ResumeTimer@CProgressTimer@@UEAAJXZ @ 0x180385AA0 (-ResumeTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x180387AD0 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

LARGE_INTEGER __fastcall CProgressTimer::_GetTick(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}
