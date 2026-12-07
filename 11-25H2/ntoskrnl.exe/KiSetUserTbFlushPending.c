/*
 * XREFs of KiSetUserTbFlushPending
 * Callers:
 *     KeDeepSleepProcessor
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     KeFlushTb
 *     KeWriteProtectPAT
 *     KiFlushCurrentTbOnly
 *     KiFlushRangeTb
 *     KiFlushRangeWorker
 *     KiFlushSingleTbWorker
 *     KiInitializeKernel
 *     KiIpiProcessRequests
 *     KxFlushEntireTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushTbList
 * Callees:
 *     <none>
 */

void KiSetUserTbFlushPending()
{
  __writegsdword(0xB018u, __readgsdword(0xB018u) | 1);
}
