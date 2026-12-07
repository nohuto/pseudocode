/*
 * XREFs of HalAcpiGetTableEx
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalAcpiGetTableEx(__int64 a1, int a2, char *a3, char *a4)
{
  return HalpAcpiGetTable(a1, a2, a3, a4);
}
