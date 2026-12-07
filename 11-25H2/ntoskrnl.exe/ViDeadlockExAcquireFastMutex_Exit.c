/*
 * XREFs of ViDeadlockExAcquireFastMutex_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockExAcquireFastMutex_Exit(__int64 a1)
{
  VfDeadlockAcquireResource(*(LONG **)(a1 + 8), 3, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
}
