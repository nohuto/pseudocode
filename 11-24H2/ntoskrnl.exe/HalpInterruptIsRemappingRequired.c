/*
 * XREFs of HalpInterruptIsRemappingRequired
 * Callers:
 *     HalpInterruptQueryControllerInfo
 *     HalpInterruptSwapProcessorIdentifiers
 *     HalpInterruptUnmap
 *     HalpIommuInitializeAll
 *     HalpIommuInitSystem
 * Callees:
 *     <none>
 */

char HalpInterruptIsRemappingRequired()
{
  return BYTE1(*(_DWORD *)(HalpInterruptController + 244)) & 1;
}
