/*
 * XREFs of IppCleanupSegLibContext
 * Callers:
 *     NlCleanup
 * Callees:
 *     BLUninitialize
 *     SegLibUninitialize
 */

void IppCleanupSegLibContext()
{
  SegLibUninitialize((__int64)&IppSegLibContext);
  BLUninitialize((__int64)&IppBatchingLibContext);
}
