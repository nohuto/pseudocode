/*
 * XREFs of HalpInterruptModel
 * Callers:
 *     HalEnumerateProcessors
 *     HaliAcpiMachineStateInit
 *     HalpAcpiIBMExaMatch
 *     HalpAcpiIBMVigilMatch
 *     HalpDpInitSystem
 *     HalpGetAcpiStaticNumaTopology
 *     HalpInitializeInterruptsBspLate
 *     HalpInterruptInitSystem
 *     HalpInterruptQueryControllerInfo
 *     HalpInterruptRegisterDynamicProcessor
 *     HalpInterruptRemap
 *     HalpInterruptSetDestination
 *     HalpInterruptUnmap
 *     HalpMiscGetParameters
 *     HalpMmReservePageTablePages
 *     HalpPiix4Detect
 *     HalpPrepareForBugcheck
 *     HalpQueryAcpiResourceRequirements
 *     HalpSaveAndDisableEnlightenment
 *     HalpTimerInitSystem
 *     HalpWheaInitSystem
 *     HalQueryMaximumProcessorCount
 *     HalStartNextProcessor
 * Callees:
 *     <none>
 */

__int64 HalpInterruptModel()
{
  __int64 result; // rax

  if ( !HalpInterruptController )
  {
    return 1LL;
  }
  result = 2LL;
  if ( *(_DWORD *)(HalpInterruptController + 240) == 2 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(HalpInterruptController + 240) != 3 )
  {
    if ( *(_DWORD *)(HalpInterruptController + 240) == 4 )
    {
      return 3LL;
    }
    else if ( *(_DWORD *)(HalpInterruptController + 240) == 6 )
    {
      return 4LL;
    }
    else
    {
      return 4096LL;
    }
  }
  return result;
}
