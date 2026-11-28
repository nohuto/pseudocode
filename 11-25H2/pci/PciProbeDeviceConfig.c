/*
 * XREFs of PciProbeDeviceConfig @ 0x1400178B4
 * Callers:
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x140019BB0 (PciGetRequirementsForVfs.c)
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x140031FA0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x140032240 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, unsigned __int8 *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  PciReadDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
