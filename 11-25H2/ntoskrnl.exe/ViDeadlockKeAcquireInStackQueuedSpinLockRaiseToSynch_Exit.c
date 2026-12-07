/*
 * XREFs of ViDeadlockKeAcquireInStackQueuedSpinLockRaiseToSynch_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockKeAcquireInStackQueuedSpinLockRaiseToSynch_Exit(__int64 a1)
{
  VfDeadlockAcquireResource(*(LONG **)(a1 + 16), 6, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
}
