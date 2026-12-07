/*
 * XREFs of PsSetProcessesWindowState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall PsSetProcessesWindowState(unsigned int a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
  {
    guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v2;
}
