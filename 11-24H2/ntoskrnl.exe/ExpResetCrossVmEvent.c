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

__int64 __fastcall ExpResetCrossVmEvent(__int64 a1)
{
  unsigned int v2; // ebx
  _EX_RUNDOWN_REF *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( ExpGetExtensionHostForCrossVmObject(a1, (__int64 *)&v4) )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable(v4);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v2;
}
