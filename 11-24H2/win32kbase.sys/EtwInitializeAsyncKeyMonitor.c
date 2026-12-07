/*
 * XREFs of EtwInitializeAsyncKeyMonitor
 * Callers:
 *     EtwTraceGetAsyncKeyState
 * Callees:
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 EtwInitializeAsyncKeyMonitor()
{
  signed __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  v0 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1634945861LL);
  if ( !v0 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)v0 = 0LL;
  *(_BYTE *)(v0 + 88) = 0;
  *(_QWORD *)(v0 + 96) = 0LL;
  memset((void *)(v0 + 8), -1, 0x50uLL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(W32GetUserSessionState(v2, v1) + 15520), v0, 0LL) )
  {
    CAsyncKeyEventMonitor::`scalar deleting destructor'((CAsyncKeyEventMonitor *)v0);
  }
  return 0LL;
}
