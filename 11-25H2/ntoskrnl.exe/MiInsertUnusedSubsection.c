/*
 * XREFs of MiInsertUnusedSubsection
 * Callers:
 *     MiAppendSubsectionChain
 *     MiDecrementSubsection
 *     MiDecrementSubsections
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 *     MiFlushRelease
 *     MiFlushSection
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiTrimSection
 *     MiUnmapViewSubsections
 *     MmPurgeSection
 * Callees:
 *     MiInsertUnusedSubsectionInternal
 */

__int64 __fastcall MiInsertUnusedSubsection(_DWORD *a1)
{
  return MiInsertUnusedSubsectionInternal(a1, 0LL);
}
