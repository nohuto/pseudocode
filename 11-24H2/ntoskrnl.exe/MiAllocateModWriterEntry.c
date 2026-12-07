/*
 * XREFs of MiAllocateModWriterEntry
 * Callers:
 *     MiAllocateMappedWriterMdls
 *     MiCreatePagefile
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiChargeForWriteInProgressPage
 */

PVOID __fastcall MiAllocateModWriterEntry(__int64 a1, __int64 a2, int a3)
{
  PVOID Pool; // rbx

  Pool = MiAllocatePool(0x40uLL, 8 * a2 + 152, 1700228429);
  if ( Pool )
  {
    if ( (unsigned int)MiChargeForWriteInProgressPage(a1, a3 != 0) )
    {
      return Pool;
    }
    ExFreePoolWithTag(Pool, 0);
  }
  return 0LL;
}
