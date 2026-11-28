/*
 * XREFs of EdpKRpcWriteNetworkAppLearningEvt @ 0x1401AC8F4
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1401AC850 (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EdpKRpcWriteNetworkAppLearningEvt(__int64 a1, __int64 a2, int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, g_RpcBindingHandle, a2, a3);
}
