/*
 * XREFs of ExpCrossVmWnfPush
 * Callers:
 *     ExpNtDeleteWnfStateData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCrossVmWnfPush(__int64 a1, int a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned int v3; // ebx

  v2 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  if ( a2 )
  {
    v2 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  if ( ExGetExtensionTable(v2) )
  {
    v3 = guard_dispatch_icall_no_overrides(0LL);
    ExReleaseExtensionTable(v2);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v3;
}
