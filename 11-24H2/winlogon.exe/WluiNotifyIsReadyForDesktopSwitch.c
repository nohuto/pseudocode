/*
 * XREFs of WluiNotifyIsReadyForDesktopSwitch
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiWaitForServer
 */

HANDLE WluiNotifyIsReadyForDesktopSwitch()
{
  __int64 v0; // rsi
  unsigned int Pointer; // ebx
  int v2; // edi

  v0 = 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400E5680);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E5680);
  if ( v2 )
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding).Pointer;
  }
  if ( !Pointer )
  {
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  }
  return (HANDLE)v0;
}
