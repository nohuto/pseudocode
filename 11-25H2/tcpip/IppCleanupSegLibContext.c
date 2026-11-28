/*
 * XREFs of IppCleanupSegLibContext @ 0x14017FC64
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     BLUninitialize @ 0x1401B59B0 (BLUninitialize.c)
 *     SegLibUninitialize @ 0x1401B5BE8 (SegLibUninitialize.c)
 */

__int64 IppCleanupSegLibContext()
{
  SegLibUninitialize(&IppSegLibContext);
  return BLUninitialize(&IppBatchingLibContext);
}
