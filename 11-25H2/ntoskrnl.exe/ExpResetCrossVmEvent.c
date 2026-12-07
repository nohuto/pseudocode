/*
 * XREFs of ExpResetCrossVmEvent
 * Callers:
 *     NtClearEvent
 *     NtResetEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpGetExtensionHostForCrossVmObject
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpResetCrossVmEvent(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _EX_RUNDOWN_REF *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( ExpGetExtensionHostForCrossVmObject(a1, (__int64 *)&v6) )
  {
    v4 = guard_dispatch_icall_no_overrides(a1, a2);
    ExReleaseExtensionTable(v6);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v4;
}
