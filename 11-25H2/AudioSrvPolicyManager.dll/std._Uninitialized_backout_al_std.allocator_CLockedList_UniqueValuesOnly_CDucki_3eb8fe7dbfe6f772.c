/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_move_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry___std::allocator_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry____::_1_::dtor$0
 *     _std::vector_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry_std::allocator_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry___::_Emplace_reallocate_CDuckingNotification_&_int__::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::~_Uninitialized_backout_al<std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>(
    *(CDuckingNotification **)a1,
    *(volatile int **)(a1 + 8));
}
