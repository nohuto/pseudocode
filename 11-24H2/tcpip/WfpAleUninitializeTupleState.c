/*
 * XREFs of WfpAleUninitializeTupleState @ 0x140169E4C
 * Callers:
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x140169B80 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_14022CA80 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
