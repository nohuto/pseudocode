/*
 * XREFs of IopDisableCrashDump
 * Callers:
 *     IoConfigureCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceDisableCrashDumpFailure
 */

__int64 __fastcall IopDisableCrashDump(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  if ( CrashdmpImageEntry && qword_140E661C8 && CrashdmpInitialized )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    v1 = v2;
    if ( v2 >= 0 )
    {
      CrashdmpDumpBlock = 0LL;
      CrashdmpInitialized = 0;
      IopDumpTraceCrashDumpDisabled();
    }
    else
    {
      IopDumpTraceDisableCrashDumpFailure(v2);
    }
  }
  return v1;
}
