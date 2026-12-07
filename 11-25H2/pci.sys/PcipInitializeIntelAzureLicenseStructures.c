/*
 * XREFs of PcipInitializeIntelAzureLicenseStructures
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciGetAcpiTable
 *     PcipCheckBrandStringForIntelLicense
 *     PcipGetSocketCount
 *     PcipUninitializeIntelAzureLicenseStructures
 */

void PcipInitializeIntelAzureLicenseStructures()
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 CpuModel; // cl
  __int64 v2; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  PciSkuInLicenseTableIndex = -1;
  PciSkipIntelLicenseCheck = 0;
  if ( CurrentPrcb->CpuType == 6 && ((CpuModel = CurrentPrcb->CpuModel, CpuModel == 0x8F) || CpuModel == 0xCF) )
  {
    if ( (int)PcipCheckBrandStringForIntelLicense() < 0
      || (int)PcipGetSocketCount(v2) < 0
      || (KeInitializeSpinLock(&PciIntelAcceleratorCountLock),
          (PciIntelAcceleratorCounts = ExAllocatePool2(
                                         POOL_FLAG_NON_PAGED,
                                         (unsigned int)(8 * PciMaxSocketCount),
                                         'BicP')) == 0LL)
      || (PciDmarTable = PciGetAcpiTable(1380011332)) == 0LL )
    {
      PciDisableAllLicensedIntelDevices = 1;
      PcipUninitializeIntelAzureLicenseStructures();
    }
  }
  else
  {
    PciSkipIntelLicenseCheck = 1;
  }
}
