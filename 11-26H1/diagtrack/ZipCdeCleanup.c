/*
 * XREFs of ZipCdeCleanup @ 0x18036369C
 * Callers:
 *     ZipReaderCleanup @ 0x1803619FC (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180363498 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x180363974 (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
