/*
 * XREFs of MiGetPfnChannel
 * Callers:
 *     MiGetPage
 *     MiPruneStandbyPages
 *     MiReplaceLockedPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiTradeTransitionPage
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     MiSearchChannelTable
 */

char __fastcall MiGetPfnChannel(__int64 a1)
{
  if ( qword_140E2DCA8 )
  {
    return *((_BYTE *)MiSearchChannelTable(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) + 12);
  }
  else
  {
    return 0;
  }
}
