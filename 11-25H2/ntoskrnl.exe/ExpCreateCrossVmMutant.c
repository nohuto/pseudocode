/*
 * XREFs of ExpCreateCrossVmMutant
 * Callers:
 *     NtCreateCrossVmMutant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCreateCrossVmMutant(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _EX_RUNDOWN_REF *v8; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v14 = 0LL;
  v8 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  if ( !a6 )
  {
    v8 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  if ( ExGetExtensionTable(v8) )
  {
    v12 = guard_dispatch_icall_no_overrides((__int64)&v14, a2, a3, a4, a5, a6, a7);
    if ( v12 >= 0 )
    {
      *a1 = v14;
    }
    ExReleaseExtensionTable(v8);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v12;
}
