/*
 * XREFs of EfsKRpcDecryptFek @ 0x14027A07C
 * Callers:
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EfsKRpcDecryptFek(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
           1u,
           0LL,
           g_RpcBindingHandle,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9);
}
