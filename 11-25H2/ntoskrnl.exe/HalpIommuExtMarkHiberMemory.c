/*
 * XREFs of HalpIommuExtMarkHiberMemory
 * Callers:
 *     HsaMarkHiberRegions
 *     IvtMarkHiberMemoryScalableModePasidTables
 *     IvtMarkHiberRegions
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall HalpIommuExtMarkHiberMemory(void *a1, void *a2, unsigned int a3)
{
  PoSetHiberRange(a1, a1 != 0LL ? 2 : 0x10000, a2, a3, 'IlaH');
}
