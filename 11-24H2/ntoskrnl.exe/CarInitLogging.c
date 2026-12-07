/*
 * XREFs of CarInitLogging
 * Callers:
 *     CarInit
 *     CarReportUnusualShutdown
 *     Phase1InitializationIoReady
 * Callees:
 *     _tlgKeywordOn
 *     CarEtwRegister
 *     CarWriteEarlyRuleViolationEvents
 *     DifiDbgPrint
 *     KeQueryPerformanceCounter
 */

__int64 CarInitLogging()
{
  unsigned int v0; // ebx
  NTSTATUS v2; // eax

  v0 = 0;
  if ( CarLogInitialized )
  {
    return 0LL;
  }
  if ( !dword_140E090D8 || !tlgKeywordOn((__int64)&dword_140E090D8, 0x800000000000LL) )
  {
    CarEtwRandomSeed = KeQueryPerformanceCounter(0LL).QuadPart;
    v2 = CarEtwRegister();
    v0 = v2;
    if ( v2 < 0 )
    {
      DifiDbgPrint((int)"CarLogging failed to initialize with %08lx\n", (unsigned int)v2);
    }
    CarLogInitialized = 1;
    CarWriteEarlyRuleViolationEvents();
  }
  return v0;
}
