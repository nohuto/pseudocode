/*
 * XREFs of HvpGenerateLogEntryDirtyData
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     CmpLogDirtyVectorUse
 *     HvpCopyDataToOffsetArray
 *     HvpCountSetRangesInVector
 *     HvpFindNextDirtyBlock
 *     RtlNumberOfSetBits
 */

USHORT __fastcall HvpGenerateLogEntryDirtyData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        int a6)
{
  RTL_BITMAP *v6; // rdi
  __int64 v10; // r9
  unsigned int *v11; // rbx
  ULONG v12; // ebx
  int v13; // eax
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF

  v15[0] = 0LL;
  v17 = 0;
  v6 = (RTL_BITMAP *)(a1 + 88);
  a6 = 0;
  v16 = 0;
  if ( HvpFindNextDirtyBlock(a1, a1 + 88, &v16, v15, &v17, &a6, 0) )
  {
    v11 = a5;
    do
    {
      HvpCopyDataToOffsetArray(v15[0], v17, a2, v10, a4, v11);
    }
    while ( HvpFindNextDirtyBlock(a1, (__int64)v6, &v16, v15, &v17, &a6, 0) );
  }
  v12 = RtlNumberOfSetBits(v6);
  v13 = HvpCountSetRangesInVector(v6);
  return CmpLogDirtyVectorUse(a1, 2, v13, v12);
}
