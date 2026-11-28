/*
 * XREFs of PcipInitializeIntelAzureLicenseStructures @ 0x140089744
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140051148 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PcipCheckBrandStringForIntelLicense @ 0x140089488 (PcipCheckBrandStringForIntelLicense.c)
 *     PcipGetSocketCount @ 0x140089564 (PcipGetSocketCount.c)
 *     PciGetAcpiTable @ 0x14008B290 (PciGetAcpiTable.c)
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
          (PciIntelAcceleratorCounts = (PVOID)ExAllocatePool2(64LL, (unsigned int)(8 * PciMaxSocketCount), 1114202960LL)) == 0LL)
      || (PciDmarTable = (PVOID)PciGetAcpiTable(1380011332LL)) == 0LL )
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
