/*
 * XREFs of PciDeviceDisableAtomics @ 0x140023198
 * Callers:
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceDisableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
  v3 &= ~0x40u;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
  return 0LL;
}
