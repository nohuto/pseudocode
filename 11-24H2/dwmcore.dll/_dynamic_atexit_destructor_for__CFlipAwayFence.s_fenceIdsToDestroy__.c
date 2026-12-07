/*
 * XREFs of _dynamic_atexit_destructor_for__CFlipAwayFence::s_fenceIdsToDestroy__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

void dynamic_atexit_destructor_for__CFlipAwayFence::s_fenceIdsToDestroy__()
{
  std::vector<CDataSourceReader *>::_Tidy((__int64)&CFlipAwayFence::s_fenceIdsToDestroy);
}
