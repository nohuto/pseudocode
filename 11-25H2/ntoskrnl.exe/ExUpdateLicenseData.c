/*
 * XREFs of ExUpdateLicenseData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 *     SLUpdateLicenseDataInternal
 */

__int64 ExUpdateLicenseData()
{
  unsigned int *v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // r9d

  v1 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( qword_140FD94B0 )
  {
    return guard_dispatch_icall_no_overrides(v1, v2, v0);
  }
  else
  {
    return SLUpdateLicenseDataInternal(v1, v2, v0);
  }
}
