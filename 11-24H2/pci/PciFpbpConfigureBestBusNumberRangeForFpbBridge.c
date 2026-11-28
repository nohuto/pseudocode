/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForFpbBridge @ 0x14005E850
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x140078610 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbpConfigureDeviceBusNumbers @ 0x14005EA2C (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x14005EAA4 (PciFpbpRequestBusNumbers.c)
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForFpbBridge(int a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v5 = PciFpbpRequestBusNumbers(a1, 0, 0, 1, (__int64)&v7, 0);
  if ( v5 >= 0 )
  {
    PciFpbpConfigureDeviceBusNumbers(a2, a3, v7, v7);
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 2uLL);
  }
  return (unsigned int)v5;
}
