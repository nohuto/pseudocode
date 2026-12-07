/*
 * XREFs of MmDeterminePoolType
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolSanityChecks
 *     ExFreePoolWithTag
 *     ExpFreeHeapSpecialPool
 *     ExpSizeHeapPool
 *     ExQueryPoolBlockSize
 *     VfMiscMmBuildMdlForNonPagedPool_Entry
 *     VfPtAddStackInfoIfNotExist
 * Callees:
 *     <none>
 */

__int64 __fastcall MmDeterminePoolType(unsigned __int64 a1)
{
  if ( a1 >= 0xFFFF800000000000uLL && byte_140E38C28[((a1 >> 39) & 0x1FF) - 256] == 5 )
  {
    return 256LL;
  }
  else
  {
    return 64LL;
  }
}
