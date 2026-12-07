/*
 * XREFs of HalpAcpiPopulateTableCacheWork
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiGetAllTables
 *     HalpMmAllocCtxFree
 */

__int64 __fastcall HalpAcpiPopulateTableCacheWork(__int64 a1)
{
  HalpMmAllocCtxFree(a1, a1);
  return HalpAcpiGetAllTables();
}
