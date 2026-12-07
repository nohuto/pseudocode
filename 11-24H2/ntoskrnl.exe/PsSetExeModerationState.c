/*
 * XREFs of PsSetExeModerationState
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall PsSetExeModerationState(__int64 a1)
{
  unsigned int v2; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(PspBamExtensionHost + 88));
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v2;
}
