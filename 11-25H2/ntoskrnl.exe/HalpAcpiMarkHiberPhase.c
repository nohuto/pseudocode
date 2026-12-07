/*
 * XREFs of HalpAcpiMarkHiberPhase
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     PoSetHiberRange
 */

void HalpAcpiMarkHiberPhase()
{
  if ( HalpAcpiPrmFwHandlerCount )
  {
    PoSetHiberRange(0LL, 0x10000u, HalpAcpiPrmFwHandlerBlock, 24LL * (unsigned int)HalpAcpiPrmFwHandlerCount, 'AlaH');
  }
}
