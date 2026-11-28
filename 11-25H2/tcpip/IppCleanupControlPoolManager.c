/*
 * XREFs of IppCleanupControlPoolManager @ 0x14017B630
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_14022D860, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_14022D858, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_14022D860, 0);
  ExFreePoolWithTag(qword_14022D858, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
