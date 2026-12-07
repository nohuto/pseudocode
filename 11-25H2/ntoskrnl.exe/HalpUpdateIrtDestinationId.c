/*
 * XREFs of HalpUpdateIrtDestinationId
 * Callers:
 *     HalpInterruptSwapProcessorIdentifiers
 * Callees:
 *     HalpIommuUpdateRemappingDestination
 */

__int64 __fastcall HalpUpdateIrtDestinationId(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return HalpIommuUpdateRemappingDestination(a1, a2, a3, a4);
}
