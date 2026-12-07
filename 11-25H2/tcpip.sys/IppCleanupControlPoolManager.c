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
  NetioFreeOpaquePerProcessorContext((__int64)qword_14022D860);
  NetioFreeOpaquePerProcessorContext((__int64)qword_14022D858);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_14022D860, 0);
  ExFreePoolWithTag(qword_14022D858, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
