/*
 * XREFs of ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140041038
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005E240 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 AsyncLogoffSupportIsLogoffInProgress(void)
{
  unsigned int v0; // ebx

  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v0 = dword_1400E46EC;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return v0;
}
