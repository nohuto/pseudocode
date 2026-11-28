/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x140015548
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1400158B0 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !MS_UCX_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_UCX_ETW_PROVIDER_Context);
  MS_UCX_ETW_PROVIDER_Context = 0LL;
  return result;
}
