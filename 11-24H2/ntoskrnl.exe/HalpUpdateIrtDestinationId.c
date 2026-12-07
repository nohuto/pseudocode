/*
 * XREFs of HalpUpdateIrtDestinationId
 * Callers:
 *     HalpInterruptSwapProcessorIdentifiers
 * Callees:
 *     HalpIommuUpdateRemappingDestination
 */

__int64 HalpUpdateIrtDestinationId()
{
  return HalpIommuUpdateRemappingDestination();
}
