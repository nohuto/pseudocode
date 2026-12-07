/*
 * XREFs of IoGetDumpStack
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopLoadCrashdumpDriver
 */

__int64 IoGetDumpStack()
{
  int CrashdumpDriver; // eax
  unsigned int v1; // ebx
  int v2; // eax

  CrashdumpDriver = IopLoadCrashdumpDriver();
  v1 = CrashdumpDriver;
  if ( CrashdumpDriver >= 0 )
  {
    v2 = guard_dispatch_icall_no_overrides(L"hiber_");
    v1 = v2;
    if ( v2 < 0 )
    {
      IopDumpTraceLoadDumpStackFailure(v2);
    }
  }
  else
  {
    IopDumpTraceLoadCrashDumpDriverFailure(CrashdumpDriver);
  }
  return v1;
}
