/*
 * XREFs of VfMiscKeReleaseQueuedSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckKeLowerIrql
 */

char __fastcall VfMiscKeReleaseQueuedSpinLock_Entry(__int64 a1)
{
  return ViMiscCheckKeLowerIrql(KeGetCurrentIrql(), *(_BYTE *)(a1 + 8), *(_QWORD *)a1);
}
