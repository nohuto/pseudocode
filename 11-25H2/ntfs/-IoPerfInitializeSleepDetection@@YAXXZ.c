/*
 * XREFs of ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1402E8614
 * Callers:
 *     IoPerfInitialize @ 0x1402E8740 (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

void IoPerfInitializeSleepDetection(void)
{
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_OWORD *)&IoPerfSleepDetection = 0LL;
  xmmword_140098350 = 0LL;
  xmmword_140098360 = 0LL;
  KeInitializeSpinLock(&IoPerfSleepDetection);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  *((LARGE_INTEGER *)&xmmword_140098350 + 1) = PerformanceFrequency;
  *(_QWORD *)&xmmword_140098360 = 30 * PerformanceFrequency.QuadPart;
  *(LARGE_INTEGER *)&xmmword_140098350 = KeQueryPerformanceCounter(0LL);
  qword_140098348 = KeQueryUnbiasedInterruptTime();
}
