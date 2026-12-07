/*
 * XREFs of ExpObCloseCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpGetExtensionHostForCrossVmObject
 *     ExReleaseExtensionTable
 */

void __fastcall ExpObCloseCrossVmMutant(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _EX_RUNDOWN_REF *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( ExpGetExtensionHostForCrossVmObject(a1, (__int64 *)&v8) )
  {
    guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
    ExReleaseExtensionTable(v8);
  }
}
