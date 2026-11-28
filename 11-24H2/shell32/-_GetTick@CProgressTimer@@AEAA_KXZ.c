/*
 * XREFs of ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801397B0
 * Callers:
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180139430 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x1801394B0 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x180139590 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x18037E080 (-PauseTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?ResumeTimer@CProgressTimer@@UEAAJXZ @ 0x18037E3F0 (-ResumeTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x180380420 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

LARGE_INTEGER __fastcall CProgressTimer::_GetTick(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}
