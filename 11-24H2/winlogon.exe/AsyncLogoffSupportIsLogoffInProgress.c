/*
 * XREFs of ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     <none>
 */

__int64 AsyncLogoffSupportIsLogoffInProgress(void)
{
  unsigned int v0; // ebx

  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v0 = dword_1400E56EC;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return v0;
}
