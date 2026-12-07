/*
 * XREFs of ViDeadlockKeReleaseInStackQueuedSpinLockForDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockKeReleaseInStackQueuedSpinLockForDpc_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(
    (LONG *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) & 0xFFFFFFFFFFFFFFF8uLL),
    6,
    (unsigned __int64)KeGetCurrentThread(),
    *(void **)a1);
}
