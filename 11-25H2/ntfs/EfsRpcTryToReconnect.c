/*
 * XREFs of EfsRpcTryToReconnect @ 0x14012E264
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14012E32C (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E424 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14012E494 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsDecryptFekClient @ 0x140279CB4 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A01C (EfsGenerateKeyClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1400BCAEC (EfspRpcReconnect.c)
 */

char EfsRpcTryToReconnect()
{
  char v0; // bl

  v0 = 0;
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  g_RpcReconnecting = 1;
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    v0 = EfspRpcReconnect();
    if ( v0 )
      _InterlockedIncrement(&g_RpcBindingHandleReference);
  }
  KeSetEvent(&g_RpcBindingEvent, 0, 0);
  return v0;
}
