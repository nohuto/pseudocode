/*
 * XREFs of IovUtilGetBottomDeviceObjectWithTag
 * Callers:
 *     IovpCallDriver1
 *     IovUtilIsWdmStack
 *     VfPnpVerifyIrpStackUpward
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

PVOID __fastcall IovUtilGetBottomDeviceObjectWithTag(_QWORD *Object)
{
  KIRQL v2; // si
  PVOID v3; // rdi

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  do
  {
    v3 = Object;
    Object = *(_QWORD **)(Object[39] + 48LL);
  }
  while ( Object );
  ObfReferenceObjectWithTag(v3, 'IfrV');
  KeReleaseQueuedSpinLock(0xAuLL, v2);
  return v3;
}
