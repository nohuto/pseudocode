/*
 * XREFs of ExpCrossVmWnfPull
 * Callers:
 *     ExpWnfPopulateStateData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCrossVmWnfPull(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  unsigned int v3; // ebx

  v1 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest) )
  {
    v3 = guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable(v1);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v3;
}
