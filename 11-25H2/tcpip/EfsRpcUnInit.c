/*
 * XREFs of EfsRpcUnInit @ 0x14025F908
 * Callers:
 *     WfpAleInitializeIo @ 0x1401338B8 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x14016C134 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x14025FDB8 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_140229CA0);
  }
}
