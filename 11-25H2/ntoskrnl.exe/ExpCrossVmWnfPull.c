/*
 * XREFs of ExpCrossVmWnfPull
 * Callers:
 *     ExpWnfPopulateStateData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCrossVmWnfPull(__int64 a1, __int64 a2, __int64 a3)
{
  _EX_RUNDOWN_REF *v3; // rdi
  unsigned int v6; // ebx

  v3 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest) )
  {
    v6 = guard_dispatch_icall_no_overrides(a1, ExpWnfPopulateStateDataRemoteCallback, a3);
    ExReleaseExtensionTable(v3);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v6;
}
