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

  result = IopBugCheckProgressEfiVariableServicesAvailable();
  if ( result )
  {
    BugCheckProgressEfiCalled = 1;
    result = guard_dispatch_icall_no_overrides(L"BugCheckProgress");
    BugCheckProgressEfiCalled = 0;
  }
  return result;
}
