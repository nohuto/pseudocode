/*
 * XREFs of WfpWaitNlClient @ 0x140271AAC
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x14026B38C (IPSecShutDownTunnelModule.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140270530 (IPSecDeregisterOffloadNlClient.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpWaitNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrWaitForClientDeregisterComplete(v1);
  return result;
}
