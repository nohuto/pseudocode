/*
 * XREFs of PcipUninitializeIntelAzureLicenseStructures
 * Callers:
 *     DriverEntry
 *     PciDriverUnload
 *     PcipInitializeIntelAzureLicenseStructures
 * Callees:
 *     <none>
 */

void PcipUninitializeIntelAzureLicenseStructures()
{
  if ( PciIntelAcceleratorCounts )
  {
    ExFreePoolWithTag(PciIntelAcceleratorCounts, 'BicP');
    PciIntelAcceleratorCounts = 0LL;
  }
  if ( PciCpuBrandString )
  {
    ExFreePoolWithTag(PciCpuBrandString, 'BicP');
    PciCpuBrandString = 0LL;
  }
  if ( PciDmarTable )
  {
    ExFreePoolWithTag(PciDmarTable, 'BicP');
    PciDmarTable = 0LL;
  }
}
