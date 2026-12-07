/*
 * XREFs of WluiClearUIState
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiWaitForServer
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400E5680);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E5680);
  if ( v0 )
  {
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, 0LL, Binding);
  }
}
