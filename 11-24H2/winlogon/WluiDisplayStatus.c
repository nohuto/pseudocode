/*
 * XREFs of WluiDisplayStatus @ 0x140019BCC
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005DE74 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 *     ?GetVerbosityLevel@@YAKXZ @ 0x140019CA0 (-GetVerbosityLevel@@YAKXZ.c)
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // [rsp+28h] [rbp-20h]

  if ( a3 > GetVerbosityLevel() )
    return 0LL;
  v5 = 21;
  EnterCriticalSection(&stru_1400E5680);
  v6 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E5680);
  if ( v6 )
  {
    v8 = a2;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, a1, v8).Pointer;
  }
  return v5;
}
