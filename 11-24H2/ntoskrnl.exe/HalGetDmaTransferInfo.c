/*
 * XREFs of HalGetDmaTransferInfo
 * Callers:
 *     HalCalculateScatterGatherListSizeV3
 * Callees:
 *     HalGetDmaTransferInfoInternal
 */

__int64 __fastcall HalGetDmaTransferInfo(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  __int64 result; // rax
  char v7; // [rsp+20h] [rbp-18h]

  result = HalGetDmaTransferInfoInternal(a1, a2, a3, a4, v7, a6);
  if ( (*a6 == 1 || *a6 == 2) && !a6[1] )
  {
    a6[1] = 1;
  }
  return result;
}
