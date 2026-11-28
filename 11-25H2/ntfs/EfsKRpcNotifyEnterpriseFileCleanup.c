/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x140059DA4
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E424 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
