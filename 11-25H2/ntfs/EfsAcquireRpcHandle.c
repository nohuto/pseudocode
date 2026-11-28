/*
 * XREFs of EfsAcquireRpcHandle @ 0x14027A338
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14012E32C (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E424 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14012E494 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsDecryptFekClient @ 0x140279CB4 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A01C (EfsGenerateKeyClient.c)
 * Callees:
 *     <none>
 */

char EfsAcquireRpcHandle()
{
  char v0; // bl

  v0 = 0;
  if ( g_RpcBindingHandle )
  {
    KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
    if ( g_RpcBindingHandleBound )
    {
      if ( !g_RpcReconnecting )
      {
        _InterlockedIncrement(&g_RpcBindingHandleReference);
        v0 = 1;
      }
    }
    else
    {
      if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1400654D0) )
      {
        g_RpcBindingHandleBound = 1;
        _InterlockedIncrement(&g_RpcBindingHandleReference);
      }
      v0 = g_RpcBindingHandleBound;
    }
    KeSetEvent(&g_RpcBindingEvent, 0, 0);
  }
  return v0;
}
