/*
 * XREFs of ZipCdeCleanup @ 0x180352E00
 * Callers:
 *     ZipReaderCleanup @ 0x180351194 (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180352C00 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x1803530D8 (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
