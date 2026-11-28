/*
 * XREFs of ClientWluirDelayLocked @ 0x1400AAD44
 * Callers:
 *     WluiDelayLocked @ 0x14001B07C (WluiDelayLocked.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall ClientWluirDelayLocked(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x17u, 0LL, Binding, a2, a3, a4, 0LL);
}
