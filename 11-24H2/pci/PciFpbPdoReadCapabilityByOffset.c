/*
 * XREFs of PciFpbPdoReadCapabilityByOffset @ 0x1400148A0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     memmove @ 0x140034540 (memmove.c)
 */

void *__fastcall PciFpbPdoReadCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
  __int64 v7; // rdi

  v7 = a2;
  PciReadDeviceConfig(*a1, a4, a2 + *(unsigned __int8 *)(*a1 + 65), a3);
  return memmove((char *)a1 + v7 + 16, a4, a3);
}
