/*
 * XREFs of IopRemoveDumpCapsuleSupport
 * Callers:
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 IopRemoveDumpCapsuleSupport()
{
  if ( CapsuleTriageDumpBlockInitialized == 1 )
  {
    if ( CapsuleTriageDumpBlock )
    {
      ExFreePoolWithTag(CapsuleTriageDumpBlock, 0);
      CapsuleTriageDumpBlock = 0LL;
    }
    CapsuleTriageDumpBlockInitialized = 0;
  }
  return 0LL;
}
