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
  unsigned int v5; // r14d
  unsigned int v8; // ebp
  HANDLE ProcessId; // rax

  v5 = *(_DWORD *)(a2 + 28);
  v8 = **(_DWORD **)(a2 + 16);
  if ( a4 == 1 )
  {
    TtmpAcquireSessionLock();
    TtmpSetTerminalPendingCleanup(*(_QWORD *)(a2 + 16), a2);
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  ProcessId = PsGetProcessId(Process);
  TtmiLogTerminalHandleClosed(v8, v5, (__int64)ProcessId, a4);
}
