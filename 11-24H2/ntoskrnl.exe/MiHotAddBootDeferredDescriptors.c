/*
 * XREFs of MiHotAddBootDeferredDescriptors
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiHotAddBootDeferredDescriptorsDiscardable
 */

LONG MiHotAddBootDeferredDescriptors()
{
  MiHotAddBootDeferredDescriptorsDiscardable();
  return KeSetEvent(&stru_140E30028, 0, 0);
}
