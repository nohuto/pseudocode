/*
 * XREFs of WfpAleUninitializeTupleState @ 0x140169C3C
 * Callers:
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x140169970 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_14022CA40 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
