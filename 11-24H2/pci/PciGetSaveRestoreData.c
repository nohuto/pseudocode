/*
 * XREFs of PciGetSaveRestoreData @ 0x14000CF6C
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     Feature_Servicing_PciBridgeCache__private_IsEnabledDeviceUsageNoInline @ 0x1400260D8 (Feature_Servicing_PciBridgeCache__private_IsEnabledDeviceUsageNoInline.c)
 */

unsigned __int8 __fastcall PciGetSaveRestoreData(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 result; // al
  _BYTE *v5; // rsi
  _BYTE *v6; // r14

  *(_QWORD *)a2 = 0LL;
  *((_WORD *)a2 + 4) = 0;
  PciReadDeviceConfig((__int64)a1, a2, 4u, 2u);
  PciReadDeviceConfig((__int64)a1, a2 + 2, 0xCu, 1u);
  PciReadDeviceConfig((__int64)a1, a2 + 3, 0xDu, 1u);
  PciReadDeviceConfig((__int64)a1, a2 + 4, 0x3Cu, 1u);
  result = a1[52] - 1;
  if ( result <= 1u )
  {
    v5 = a2 + 8;
    PciReadDeviceConfig((__int64)a1, a2 + 8, 0x19u, 1u);
    v6 = a2 + 9;
    PciReadDeviceConfig((__int64)a1, a2 + 9, 0x1Au, 1u);
    if ( (unsigned int)Feature_Servicing_PciBridgeCache__private_IsEnabledDeviceUsageNoInline() && !*v5 && !*v6 )
    {
      *v5 = a1[1360];
      *v6 = a1[1361];
    }
    return PciReadDeviceConfig((__int64)a1, a2 + 6, 0x3Eu, 2u);
  }
  return result;
}
