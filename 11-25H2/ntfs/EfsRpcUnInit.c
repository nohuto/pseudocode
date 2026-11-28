/*
 * XREFs of EfsRpcUnInit @ 0x14012E2E0
 * Callers:
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1400BACF8 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider((__int64)&dword_1400962C0);
  }
}
