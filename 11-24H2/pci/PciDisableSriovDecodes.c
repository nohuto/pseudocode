/*
 * XREFs of PciDisableSriovDecodes @ 0x140032788
 * Callers:
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

char __fastcall PciDisableSriovDecodes(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bl
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  v4 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 400) + 8, 2u);
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
    v2 = 1;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 400) + 8, 2u);
  }
  return v2;
}
