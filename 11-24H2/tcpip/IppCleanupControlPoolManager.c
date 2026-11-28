/*
 * XREFs of IppCleanupControlPoolManager @ 0x14017B840
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_14022D8F0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_14022D8E8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_14022D8F0, 0);
  ExFreePoolWithTag(qword_14022D8E8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
