/*
 * XREFs of ZippCdeCleanupFh @ 0x180363974
 * Callers:
 *     ZipCdeCleanup @ 0x18036369C (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
