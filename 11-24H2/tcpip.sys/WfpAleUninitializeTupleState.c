/*
 * XREFs of WfpAleUninitializeTupleState
 * Callers:
 *     WfpAleInitializeTupleState
 *     WfpAleUninitialize
 * Callees:
 *     memset
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_14022CA80 )
  {
    WfpUninitializeLeastRecentlyUsedList((__int64)&gTupleState);
  }
  return memset(&gTupleState, 0, 0x380uLL);
}
