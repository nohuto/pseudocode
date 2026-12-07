/*
 * XREFs of ExpQueryCrossVmEvent
 * Callers:
 *     NtQueryEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpQueryCrossVmEvent(__int64 a1, __int64 a2, __int64 a3)
{
  _EX_RUNDOWN_REF *v6; // rdi
  unsigned int v7; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot) )
  {
    v6 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  }
  else
  {
    if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest) )
    {
      return (unsigned int)-1073741822;
    }
    v6 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  v7 = guard_dispatch_icall_no_overrides(a1, a2, a3);
  ExReleaseExtensionTable(v6);
  return v7;
}
