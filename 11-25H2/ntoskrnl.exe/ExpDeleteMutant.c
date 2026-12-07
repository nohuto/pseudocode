/*
 * XREFs of ExpDeleteMutant
 * Callers:
 *     <none>
 * Callees:
 *     KeDeleteMutant
 */

void __fastcall ExpDeleteMutant(ULONG_PTR a1)
{
  KeDeleteMutant(a1);
}
