/*
 * XREFs of ZippCdeCleanupFh @ 0x1803530D8
 * Callers:
 *     ZipCdeCleanup @ 0x180352E00 (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
