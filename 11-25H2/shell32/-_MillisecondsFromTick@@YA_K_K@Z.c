/*
 * XREFs of ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180130B7C
 * Callers:
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180130880 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180130900 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801309E0 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1801CC484 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803850F0 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall _MillisecondsFromTick(__int64 a1)
{
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  return ((Frequency.QuadPart + 999) / 1000 + a1 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
}
