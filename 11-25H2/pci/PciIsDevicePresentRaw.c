/*
 * XREFs of PciIsDevicePresentRaw @ 0x140005C74
 * Callers:
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     PciPreScanNextPopulatedSlot @ 0x140082470 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDevicePresentRaw(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, &v4, 0, 2);
  return v4 != -1 && v4 != 0;
}
