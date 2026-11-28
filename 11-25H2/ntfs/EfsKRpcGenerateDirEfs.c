/*
 * XREFs of EfsKRpcGenerateDirEfs @ 0x14012E58C
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14012E32C (EfsGenerateDirEfsClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EfsKRpcGenerateDirEfs(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, g_RpcBindingHandle, a2, a3, a4, a5, a6);
}
