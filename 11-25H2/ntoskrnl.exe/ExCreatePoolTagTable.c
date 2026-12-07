/*
 * XREFs of ExCreatePoolTagTable
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     memset_0
 *     MmAllocateIndependentPagesEx
 */

void *__fastcall ExCreatePoolTagTable(unsigned int a1, unsigned __int16 a2)
{
  __int64 v2; // rdi
  void *IndependentPages; // rax
  void *v5; // rbx

  v2 = a1;
  if ( (unsigned __int64)PoolTrackTableSize >= 0x333333333333332LL )
  {
    return 0LL;
  }
  IndependentPages = (void *)MmAllocateIndependentPagesEx(80 * (PoolTrackTableSize + 1), a2, 0LL, 0);
  v5 = IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, 80 * PoolTrackTableSize);
    *(&ExPoolTagTables + v2) = v5;
  }
  return v5;
}
