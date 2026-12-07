/*
 * XREFs of ExUpdateOsPfnInRegistry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 */

__int64 ExUpdateOsPfnInRegistry()
{
  __int64 v0; // rcx
  unsigned int v1; // r10d

  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( qword_140FD9498 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(v0);
  }
  return v1;
}
