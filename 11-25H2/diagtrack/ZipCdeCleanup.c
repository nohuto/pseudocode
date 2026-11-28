/*
 * XREFs of ZipCdeCleanup @ 0x180351720
 * Callers:
 *     ZipReaderCleanup @ 0x18034FAB4 (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180351520 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x1803519F8 (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
