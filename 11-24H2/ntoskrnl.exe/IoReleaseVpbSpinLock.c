/*
 * XREFs of IoReleaseVpbSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseQueuedSpinLock
 */

void __stdcall IoReleaseVpbSpinLock(KIRQL Irql)
{
  KeReleaseQueuedSpinLock(9uLL, Irql);
}
