/*
 * XREFs of PnprLockPagesForReplace
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesce
 *     PnprQuiesceWorker
 * Callees:
 *     ExNotifyCallback
 *     MmLockPagableSectionByHandle
 */

void PnprLockPagesForReplace()
{
  MmLockPagableSectionByHandle(ExPageLockHandle);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, 0LL);
}
