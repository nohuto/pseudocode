/*
 * XREFs of PciIsDeviceSlotImplementedRaw
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     PciReadConfigRaw
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( !a4 )
  {
    return 0;
  }
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v5, a4 + 2, 2);
  if ( ((((unsigned __int8)v5 >> 4) - 4) & 0xFFFD) != 0 )
  {
    return 0;
  }
  else
  {
    return HIBYTE(v5) & 1;
  }
}
