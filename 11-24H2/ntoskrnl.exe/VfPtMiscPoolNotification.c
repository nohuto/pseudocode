/*
 * XREFs of VfPtMiscPoolNotification
 * Callers:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     IopAllocateMdl
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MmAllocateMappingAddressEx
 *     MmFreeContiguousMemory
 *     VfPtIoAllocateMdl_Exit
 *     VfPtMmAllocateContiguousMemory_Exit
 *     VfPtMmAllocateContiguousMemoryEx_Exit
 *     VfPtMmAllocateContiguousMemorySpecifyCache_Exit
 *     VfPtMmAllocateMappingAddress_Exit
 *     VfPtMmAllocateMappingAddressEx_Exit
 *     VfPtMmAllocateNodePagesForMdlEx_Exit
 *     VfPtMmAllocateNonCachedMemory_Exit
 *     VfPtMmAllocatePagesForMdl_Exit
 *     VfPtMmAllocatePagesForMdlEx_Exit
 *     VfPtMmCreateMdl_Exit
 *     VfPtMmFreeContiguousMemory_Entry
 *     VfPtMmFreeMappingAddress_Entry
 *     VfPtMmFreeNonCachedMemory_Entry
 * Callees:
 *     ViPtLogPoolTraceWrapper
 */

void __fastcall VfPtMiscPoolNotification(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // r10
  char v5; // r9

  v4 = 0LL;
  v5 = (a4 != 0) + 2;
  if ( (unsigned int)(DifpPoolTagsSize - 1) > 9 )
  {
LABEL_5:
    ViPtLogPoolTraceWrapper(a1, a3, a2, v5);
  }
  else
  {
    while ( (unsigned int)v4 < DifpPoolTagsSize )
    {
      if ( *((_DWORD *)&DifpPoolTags + v4) == a3 )
      {
        goto LABEL_5;
      }
      v4 = (unsigned int)(v4 + 1);
    }
  }
}
