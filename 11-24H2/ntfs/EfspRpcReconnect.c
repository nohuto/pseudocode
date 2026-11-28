/*
 * XREFs of EfspRpcReconnect @ 0x1400BCAEC
 * Callers:
 *     EfsRpcTryToReconnect @ 0x14012E2E0 (EfsRpcTryToReconnect.c)
 *     EfsReleaseRpcHandle @ 0x14027A540 (EfsReleaseRpcHandle.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1400654D0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
