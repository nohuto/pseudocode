/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1400164BC
 * Callers:
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     PciSriovBusNumbersRaw @ 0x140016178 (PciSriovBusNumbersRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x140020E14 (PciIsDeviceThunderboltRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x140025D7C (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140025DF4 (PciTryEnableBridgeARIRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  unsigned int i; // edi

  a6 = 0;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16) )
    return 0LL;
  for ( i = 256; i; i = HIWORD(a6) >> 4 )
  {
    if ( i - 256 > 0xEFC )
      return 0;
    if ( (i & 3) != 0 )
      return 0;
    PciReadConfigRaw(a1, a2, a3, (__int64)&a6, i, 4);
    if ( (_WORD)a6 == 0xFFFF )
      return 0;
    if ( (_WORD)a6 == a4 && (!a5 || a5(a1, a2, a3, i, 0LL)) )
      return i;
  }
  return i;
}
