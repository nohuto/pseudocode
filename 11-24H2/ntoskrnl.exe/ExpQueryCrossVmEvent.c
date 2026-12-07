/*
 * XREFs of ExpQueryCrossVmEvent
 * Callers:
 *     NtQueryEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpQueryCrossVmEvent(__int64 a1)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned int v3; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot) )
  {
    v2 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  }
  else
  {
    if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest) )
    {
      return (unsigned int)-1073741822;
    }
    v2 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  v3 = guard_dispatch_icall_no_overrides(a1);
  ExReleaseExtensionTable(v2);
  return v3;
}
