/*
 * XREFs of HalpExtGetAcpiTable
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalpExtGetAcpiTable(__int64 a1, int a2, char *a3, char *a4)
{
  return HalpAcpiGetTable(HalpExtLoaderBlock, a2, a3, a4);
}
