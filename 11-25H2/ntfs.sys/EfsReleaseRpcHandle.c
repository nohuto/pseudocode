/*
 * XREFs of EfsReleaseRpcHandle
 * Callers:
 *     EfsDecryptFekClient
 *     EfsGenerateDirEfsClient
 *     EfsGenerateKeyClient
 *     EfsNotifyEnterpriseFileCleanupClient
 *     EfsNotifyEnterpriseFileWriteClient
 * Callees:
 *     EfspRpcReconnect
 */

LONG EfsReleaseRpcHandle()
{
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    if ( g_RpcReconnecting == 1 )
    {
      EfspRpcReconnect();
    }
    else
    {
      g_RpcBindingHandleBound = 0;
      RpcBindingUnbind(g_RpcBindingHandle);
    }
  }
  return KeSetEvent(&g_RpcBindingEvent, 0, 0);
}
