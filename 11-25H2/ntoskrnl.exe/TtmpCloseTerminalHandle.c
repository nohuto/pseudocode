/*
 * XREFs of TtmpCloseTerminalHandle
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsGetProcessId
 *     TtmiLogTerminalHandleClosed
 *     TtmpAcquireSessionLock
 *     TtmpSetTerminalPendingCleanup
 */

void __fastcall TtmpCloseTerminalHandle(PEPROCESS Process, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  unsigned int v7; // ebp

  v4 = *(_DWORD *)(a2 + 28);
  v7 = **(_DWORD **)(a2 + 16);
  if ( a4 == 1 )
  {
    TtmpAcquireSessionLock();
    TtmpSetTerminalPendingCleanup(*(_QWORD *)(a2 + 16), a2);
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  PsGetProcessId(Process);
  TtmiLogTerminalHandleClosed(v7, v4);
}
