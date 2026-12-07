/*
 * XREFs of ndisCmCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisCmCleanupDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( !_InterlockedCompareExchange(&dword_140133300, 1, 0) )
  {
    ExQueueWorkItem(&stru_140132C18, CustomPriorityWorkQueue|BackgroundWorkQueue|0x8);
  }
}
