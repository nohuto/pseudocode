/*
 * XREFs of EfsReleaseRpcHandle @ 0x14027A540
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14012E3A8 (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E4A0 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14012E510 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A0FC (EfsGenerateKeyClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1400BCAEC (EfspRpcReconnect.c)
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
