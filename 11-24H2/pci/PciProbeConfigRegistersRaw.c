/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x14001A954
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x14002FE00 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        size_t Size)
{
  PciReadConfigRaw(a1, a2, a3, a4, a6, Size);
  memset(a5, 255, (unsigned int)Size);
  PciWriteConfigRaw(a1, a2, a3, a5, a6, Size);
  PciReadConfigRaw(a1, a2, a3, (__int64)a5, a6, Size);
  return PciWriteConfigRaw(a1, a2, a3, a4, a6, Size);
}
