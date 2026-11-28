/*
 * XREFs of ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x180109F3C
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x180109BB0 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

tip2::details::ExpiredTestContext *__fastcall tip2::details::ExpiredTestContext::ExpiredTestContext(
        tip2::details::ExpiredTestContext *this)
{
  tip2::details::ExpiredTestContext *result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 14400000;
  *((_DWORD *)this + 5) = 86400000;
  *((_QWORD *)this + 3) = 604800000LL;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *(LARGE_INTEGER *)this = PerformanceCounter;
  PerformanceFrequency.QuadPart = 0LL;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = this;
  *((_QWORD *)this + 1) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
