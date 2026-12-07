/*
 * XREFs of ExpCreateCrossVmMutant
 * Callers:
 *     NtCreateCrossVmMutant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCreateCrossVmMutant(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _EX_RUNDOWN_REF *v7; // rdi
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0LL;
  v7 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  if ( !a6 )
  {
    v7 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  if ( ExGetExtensionTable(v7) )
  {
    v8 = guard_dispatch_icall_no_overrides(&v10);
    if ( v8 >= 0 )
    {
      *a1 = v10;
    }
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v8;
}
