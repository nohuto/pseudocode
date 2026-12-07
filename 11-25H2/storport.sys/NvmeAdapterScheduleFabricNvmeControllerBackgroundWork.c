/*
 * XREFs of NvmeAdapterScheduleFabricNvmeControllerBackgroundWork
 * Callers:
 *     NvmeAdapterCompleteFabricControllerAsyncEventCommand
 *     NvmeAdapterCompleteGetControllerLogPageRequestAsyncEvent
 *     NvmeAdapterNvmeControllerBackgroundWork
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NvmeAdapterScheduleFabricNvmeControllerBackgroundWork(__int64 a1, __int64 a2)
{
  KeClearEvent((PRKEVENT)(a1 + 184));
  return KeSetCoalescableTimer((PKTIMER)(a1 + 280), (LARGE_INTEGER)(-10000 * a2), 0, 1u, (PKDPC)(a1 + 344));
}
