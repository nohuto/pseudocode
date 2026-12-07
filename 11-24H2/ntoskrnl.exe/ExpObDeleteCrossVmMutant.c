/*
 * XREFs of ExpObDeleteCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpGetExtensionHostForCrossVmObject
 *     ExReleaseExtensionTable
 */

void __fastcall ExpObDeleteCrossVmMutant(__int64 a1)
{
  _EX_RUNDOWN_REF *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( ExpGetExtensionHostForCrossVmObject(a1, (__int64 *)&v2) )
  {
    guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable(v2);
  }
}
