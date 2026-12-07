/*
 * XREFs of ExpDeleteMutant
 * Callers:
 *     <none>
 * Callees:
 *     KeDeleteMutant
 */

void __fastcall ExpDeleteMutant(volatile signed __int32 *a1)
{
  KeDeleteMutant(a1);
}
