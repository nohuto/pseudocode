/*
 * XREFs of MiGetNextPageColor
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateTopLevelPage
 *     MiDoneWithThisPageGetAnother
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMemoryRanges
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNextPageColor(__int64 a1)
{
  unsigned int v1; // r8d

  v1 = *(_DWORD *)(a1 + 8);
  return v1 ^ (unsigned __int8)(v1 ^ (_InterlockedExchangeAdd(*(volatile signed __int32 **)a1, 1u)
                                    % (unsigned int)dword_140E2DD40[HIWORD(v1) & 3]));
}
