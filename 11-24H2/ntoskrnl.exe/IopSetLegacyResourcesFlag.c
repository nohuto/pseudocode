/*
 * XREFs of IopSetLegacyResourcesFlag
 * Callers:
 *     IopLegacyResourceAllocation
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

void __fastcall IopSetLegacyResourcesFlag(struct _DRIVER_OBJECT *a1)
{
  KIRQL v2; // al

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  a1->Flags |= 0x40u;
  KeReleaseQueuedSpinLock(0xAuLL, v2);
}
