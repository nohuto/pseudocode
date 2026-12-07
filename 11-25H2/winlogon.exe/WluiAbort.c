/*
 * XREFs of WluiAbort
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     WluiShutdown
 * Callees:
 *     _IsServerRunning
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400E4630);
  if ( (unsigned int)IsServerRunning() )
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  }
  if ( v1 )
  {
    LeaveCriticalSection(&stru_1400E4630);
  }
  return Pointer;
}
