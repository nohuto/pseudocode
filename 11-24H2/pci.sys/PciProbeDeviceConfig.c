/*
 * XREFs of PciProbeDeviceConfig
 * Callers:
 *     PciGetRequirementsForVfs
 *     PciType0_GetRequirements
 *     PciType1_GetRequirements
 *     PciType2_GetRequirements
 *     PciType2_GetResources
 * Callees:
 *     memset
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

int __fastcall PciProbeDeviceConfig(__int64 a1, unsigned __int8 *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  PciReadDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
