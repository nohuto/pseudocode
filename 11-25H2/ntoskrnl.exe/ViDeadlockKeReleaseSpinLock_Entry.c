/*
 * XREFs of ViDeadlockKeReleaseSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockKeReleaseSpinLock_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(*(LONG **)(a1 + 16), 5, (unsigned __int64)KeGetCurrentThread(), *(void **)a1);
}
