/*
 * XREFs of MiUpdateSubsectionCrossPartitionRefs
 * Callers:
 *     MiAppendSubsectionChain
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiDeleteControlArea
 *     MiExtendSection
 *     MiFlushRelease
 *     MiIncrementSubsectionViewCount
 *     MiInsertUnusedSubsectionInternal
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiTrimSection
 *     MiUnmapViewSubsections
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUpdateSubsectionCrossPartitionRefs(_DWORD *a1, int a2)
{
  __int64 result; // rax

  result = a2 ^ (a1[12] ^ a2) & 0xC0000000;
  a1[12] = result;
  if ( a2 == 0x3FFFFFFF )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(*(_QWORD *)a1 + 62LL) |= 2u;
  }
  return result;
}
