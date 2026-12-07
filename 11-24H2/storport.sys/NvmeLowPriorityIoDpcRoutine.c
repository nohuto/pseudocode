/*
 * XREFs of NvmeLowPriorityIoDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeProcessPendingLowPriorityIo
 */

void __fastcall NvmeLowPriorityIoDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rax

  v4 = DeferredContext[2];
  if ( *(_QWORD *)(v4 + 1288) && **(_DWORD **)(v4 + 1288) || *(_DWORD *)(DeferredContext[2] + 948LL) )
  {
    _InterlockedExchange((volatile __int32 *)(DeferredContext[33] + 40LL), 0);
  }
  else
  {
    NvmeProcessPendingLowPriorityIo(DeferredContext, (__int64)DeferredContext, 1);
  }
}
