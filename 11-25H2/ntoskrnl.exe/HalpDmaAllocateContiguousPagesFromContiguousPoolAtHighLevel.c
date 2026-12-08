/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  ULONG v3; // r8d
  __int64 v4; // r9

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2(v2, v4, v3);
  }
  else
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3(v2, v4, v3);
  }
}
