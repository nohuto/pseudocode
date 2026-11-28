/*
 * XREFs of ??1?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1801E2310
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$20 @ 0x180376826 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$20.c)
 *     _std::_Hash_std::_Uset_traits_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::_Uhash_compare_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash_Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____0___::_Hash_std::_Uset_traits_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::_Uhash_compare_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash_Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____0____::_1_::dtor$0 @ 0x18038A239 (_std--_Hash_std--_Uset_traits_std--pair_std--basic_string_wchar_t_std--char_traits__ea_18038A239.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E23CC (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_WU-$char__ea_1801E23CC.c)
 */

void __fastcall std::list<std::pair<std::wstring,unsigned long>>::~list<std::pair<std::wstring,unsigned long>>(
        void **a1)
{
  std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x38);
}
