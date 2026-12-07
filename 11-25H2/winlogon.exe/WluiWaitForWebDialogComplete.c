/*
 * XREFs of WluiWaitForWebDialogComplete
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiWaitForServer
 */

__int64 WluiWaitForWebDialogComplete()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_1400E4630);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4630);
  if ( v1 )
  {
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Cu, 0LL, Binding).Pointer;
  }
  return v0;
}
