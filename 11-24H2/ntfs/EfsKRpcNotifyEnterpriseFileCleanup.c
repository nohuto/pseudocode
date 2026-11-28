/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x140059E48
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E4A0 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
