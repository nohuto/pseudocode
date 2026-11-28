/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1401451E8
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1400E26A8 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1400E2AC4 (NtfsCleanIndexRoot.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1401481C0 (BinarySearchIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCheckFileRecord @ 0x1401572D0 (NtfsCheckFileRecord.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x14015F240 (PruneIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADE20 (NtfsQueryCompressedFileSize.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     DeleteIndexBuffer @ 0x14020AF6C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C5C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     InsertSimpleRoot @ 0x140242A14 (InsertSimpleRoot.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1400CA5B0 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  __int16 v10; // di
  __int64 v11; // r13
  char v12; // r12
  __int64 *v13; // r14
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r9d

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v13 = (__int64 *)(a1 + 360);
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421AE3u);
    v12 = 0;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference((__int64)v13, 0LL, 0, 0, 1);
    if ( v14 >= 0 )
    {
      v12 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_IndexAttribute(v13, v15, *a5, a7, a8, Src);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((_DWORD)v13, a3, a4 + 1, v16);
          NtfsTestCorruptionLru(v11, (unsigned int *)v13);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference((__int64)v13);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
