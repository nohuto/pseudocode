/*
 * XREFs of PciReadNextARIFunctionRaw
 * Callers:
 *     PciPreScanNextPopulatedSlot
 * Callees:
 *     PciFindExtCapOffsetRaw
 *     PciReadConfigRaw
 */

__int64 __fastcall PciReadNextARIFunctionRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // [rsp+28h] [rbp-10h]
  unsigned __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  result = PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v7);
  if ( (_DWORD)result )
  {
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v8, result + 4, 2);
    return HIBYTE(v8);
  }
  return result;
}
