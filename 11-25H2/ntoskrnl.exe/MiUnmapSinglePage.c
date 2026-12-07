/*
 * XREFs of MiUnmapSinglePage
 * Callers:
 *     MiFreeForkMappingPte
 * Callees:
 *     MiReleasePtes
 */

char __fastcall MiUnmapSinglePage(unsigned __int64 a1)
{
  return MiReleasePtes((__int64)&qword_140E377E8, ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
}
