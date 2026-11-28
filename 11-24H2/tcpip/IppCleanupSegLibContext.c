/*
 * XREFs of IppCleanupSegLibContext @ 0x14017FE74
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     BLUninitialize @ 0x1401B5C90 (BLUninitialize.c)
 *     SegLibUninitialize @ 0x1401B5EC8 (SegLibUninitialize.c)
 */

__int64 IppCleanupSegLibContext()
{
  SegLibUninitialize(&IppSegLibContext);
  return BLUninitialize(&IppBatchingLibContext);
}
