/*
 * XREFs of ?_MillisecondsFromTick@@YA_K_K@Z
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z
 * Callees:
 *     __security_check_cookie
 */

unsigned __int64 __fastcall _MillisecondsFromTick(__int64 a1)
{
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  return ((Frequency.QuadPart + 999) / 1000 + a1 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
}
