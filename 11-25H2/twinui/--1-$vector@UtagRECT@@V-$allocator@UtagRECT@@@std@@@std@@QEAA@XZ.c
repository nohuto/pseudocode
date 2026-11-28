/*
 * XREFs of ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ @ 0x1800D7110
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1803BFC86 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<tagRECT>::~vector<tagRECT>()
{
  return std::vector<tagRECT>::_Tidy();
}
