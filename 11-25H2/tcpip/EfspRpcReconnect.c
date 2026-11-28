/*
 * XREFs of EfspRpcReconnect @ 0x14025F954
 * Callers:
 *     EfsReleaseRpcHandle @ 0x14025F6EC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x14025F88C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1401E1AE0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
