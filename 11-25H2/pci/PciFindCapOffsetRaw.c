/*
 * XREFs of PciFindCapOffsetRaw @ 0x14001659C
 * Callers:
 *     PciIsDeviceFpbRaw @ 0x1400162B4 (PciIsDeviceFpbRaw.c)
 *     PciSetPowerStateRaw @ 0x1400162D4 (PciSetPowerStateRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1400164BC (PciFindExtCapOffsetRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140025CA4 (PciDisableBridgeARIRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140025DF4 (PciTryEnableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4, char a5, __int16 a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  _DWORD v12[4]; // [rsp+30h] [rbp-10h] BYREF

  a6 = 0;
  v12[0] = 0;
  v7 = 0;
  a5 = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&a5, 0xEu, 1);
  if ( (a5 & 0x7F) == 0 || (a5 & 0x7F) == 1 )
  {
    PciReadConfigRaw(a1, a2, a3, (__int64)v12, 0x34u, 1);
    v7 = 64;
  }
  else if ( (a5 & 0x7F) == 2 )
  {
    PciReadConfigRaw(a1, a2, a3, (__int64)v12, 0x14u, 1);
    v7 = 72;
  }
  result = v12[0];
  while ( (_DWORD)result )
  {
    if ( (unsigned int)result < v7 || (unsigned int)result > 0xFE || (result & 3) != 0 )
      return 0LL;
    PciReadConfigRaw(a1, a2, a3, (__int64)&a6, result, 2);
    if ( (_BYTE)a6 == a4 )
      return v12[0];
    result = HIBYTE(a6);
    v12[0] = HIBYTE(a6);
  }
  return result;
}
