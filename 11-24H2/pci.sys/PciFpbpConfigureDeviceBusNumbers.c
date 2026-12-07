/*
 * XREFs of PciFpbpConfigureDeviceBusNumbers
 * Callers:
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 * Callees:
 *     PciFpbPdoSetResourceDescriptor
 *     PciFpbpSetBusNumberDecodeUpstream
 */

__int64 __fastcall PciFpbpConfigureDeviceBusNumbers(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1688) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1964);
    *(_BYTE *)(a2 + 1360) = a3;
    *(_BYTE *)(a2 + 1361) = a4;
    if ( (v7 & 1) != 0 )
    {
      PciFpbPdoSetResourceDescriptor((_DWORD *)(a2 + 1912), 1, a3, a4, 1);
    }
    return PciFpbpSetBusNumberDecodeUpstream(a1, a3, a4);
  }
  return result;
}
