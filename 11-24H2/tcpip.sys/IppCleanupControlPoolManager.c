/*
 * XREFs of IppCleanupControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
  NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
  NetioFreeOpaquePerProcessorContext((__int64)qword_14022D8F0);
  NetioFreeOpaquePerProcessorContext((__int64)qword_14022D8E8);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_14022D8F0, 0);
  ExFreePoolWithTag(qword_14022D8E8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
