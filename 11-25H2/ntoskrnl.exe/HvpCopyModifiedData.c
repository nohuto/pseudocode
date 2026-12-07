/*
 * XREFs of HvpCopyModifiedData
 * Callers:
 *     HvpApplyLogEntryDataToFileBackedHive
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBlockAddress
 *     HvpMapEntryReleaseBlockAddress
 *     KeBugCheckEx
 *     memmove
 */

__int64 __fastcall HvpCopyModifiedData(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 CellMap; // rax
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r9
  void *BlockAddress; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int16 v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0;
  result = HvpGetBinContextInitialize(&v17);
  for ( i = 0; i < a4; i += 4096 )
  {
    CellMap = HvpGetCellMap(BugCheckParameter2, i + a2);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v12, 0xC45uLL);
    }
    BlockAddress = (void *)HvpMapEntryGetBlockAddress(v11, CellMap, &v17, v13);
    memmove(BlockAddress, (const void *)(a3 + i), 0x1000uLL);
    result = HvpMapEntryReleaseBlockAddress(v16, v15, &v17);
  }
  return result;
}
