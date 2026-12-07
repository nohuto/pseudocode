/*
 * XREFs of WfpDeregisterNlClient
 * Callers:
 *     IPSecDeregisterOffloadNlClient
 *     IPSecShutDownTunnelModule
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpDeregisterNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
  {
    return NmrDeregisterClient(v1);
  }
  return result;
}
