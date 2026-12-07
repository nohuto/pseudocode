/*
 * XREFs of EfsRpcUnInit
 * Callers:
 *     EfsInitialization
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
    {
      RpcBindingFree(&g_RpcBindingHandle);
    }
    TlgUnregisterAggregateProvider((__int64)&dword_1400962C0);
  }
}
