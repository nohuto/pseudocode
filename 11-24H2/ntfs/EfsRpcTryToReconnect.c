/*
 * XREFs of EfsRpcTryToReconnect @ 0x14012E2E0
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14012E3A8 (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E4A0 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14012E510 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A0FC (EfsGenerateKeyClient.c)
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
