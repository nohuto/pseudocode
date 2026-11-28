/*
 * XREFs of PcipUninitializeIntelAzureLicenseStructures @ 0x140051148
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 *     PcipInitializeIntelAzureLicenseStructures @ 0x140089744 (PcipInitializeIntelAzureLicenseStructures.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PcipUninitializeIntelAzureLicenseStructures()
{
  if ( PciIntelAcceleratorCounts )
  {
    ExFreePoolWithTag(PciIntelAcceleratorCounts, 0x42696350u);
    PciIntelAcceleratorCounts = 0LL;
  }
  if ( PciCpuBrandString )
  {
    ExFreePoolWithTag(PciCpuBrandString, 0x42696350u);
    PciCpuBrandString = 0LL;
  }
  if ( PciDmarTable )
  {
    ExFreePoolWithTag(PciDmarTable, 0x42696350u);
    PciDmarTable = 0LL;
  }
}
