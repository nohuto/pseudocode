/*
 * XREFs of ZippCdeCleanupFh @ 0x1803519F8
 * Callers:
 *     ZipCdeCleanup @ 0x180351720 (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
