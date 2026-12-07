/*
 * XREFs of ExDeleteNPagedLookasideList
 * Callers:
 *     DifExDeleteNPagedLookasideListWrapper
 *     FsRtlDeleteExtraCreateParameterLookasideList
 * Callees:
 *     ExpFlushGeneralLookaside
 *     ExpRemoveGeneralLookaside
 */

void __stdcall ExDeleteNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  ExpRemoveGeneralLookaside(&ExNPagedLookasideLock, (__int64)Lookaside);
  ExpFlushGeneralLookaside(&Lookaside->L.ListHead);
}
