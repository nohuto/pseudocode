/*
 * XREFs of IoUpdateBugCheckProgressEnvVariable
 * Callers:
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     IoWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopBugCheckProgressEfiVariableServicesAvailable
 */

char IoUpdateBugCheckProgressEnvVariable()
{
  char result; // al
  int v1; // [rsp+20h] [rbp-18h]

  result = IopBugCheckProgressEfiVariableServicesAvailable();
  if ( result )
  {
    BugCheckProgressEfiCalled = 1;
    v1 = 1;
    result = guard_dispatch_icall_no_overrides(
               (__int64)L"BugCheckProgress",
               BUGCHECK_EFI_GUID,
               CrashdmpDumpBlock + 1404,
               4LL,
               v1);
    BugCheckProgressEfiCalled = 0;
  }
  return result;
}
