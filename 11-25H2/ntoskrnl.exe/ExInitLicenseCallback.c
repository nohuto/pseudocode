/*
 * XREFs of ExInitLicenseCallback
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExCreateCallback
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS ExInitLicenseCallback()
{
  __int64 v0; // rbx
  NTSTATUS result; // eax

  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  result = ExCreateCallback((PCALLBACK_OBJECT *)(v0 + 46848), (POBJECT_ATTRIBUTES)&stru_140B51D20, 1u, 1u);
  if ( result < 0 )
  {
    *(_QWORD *)(v0 + 46848) = 0LL;
  }
  return result;
}
