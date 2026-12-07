/*
 * XREFs of MiPageToChannel
 * Callers:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiDescribePageRun
 *     MiEnqueuePageList
 *     MiGetPage
 *     MiInitializeSystemChannelOrdering
 *     MiInsertHugeRangeInList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockStandbyLookasidePage
 *     MiReplaceSecondaryListStandbyPage
 *     MiSharedInsertPfnChainInList
 *     MiSynchronizeFastPageInsert
 *     MiUnlinkHugeRange
 * Callees:
 *     MiSearchChannelTable
 */

char __fastcall MiPageToChannel(ULONG_PTR a1)
{
  if ( qword_140E2DDA8 )
  {
    return *((_BYTE *)MiSearchChannelTable(a1) + 12);
  }
  else
  {
    return 0;
  }
}
