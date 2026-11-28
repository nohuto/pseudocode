/*
 * XREFs of ??1?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18016E46C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AddProcess_::_1_::dtor$0 @ 0x18036860B (_Microsoft--Diagnostics--AppIdMetadata--AddProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$5 @ 0x180383ABB (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_1_::dtor$1 @ 0x180383BD1 (_Microsoft--Diagnostics--AppIdMetadata--RemoveOverflowingProcessInfo_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18016E498 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 */

__int64 __fastcall std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::~list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
        _QWORD *a1)
{
  std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>(
    a1,
    *a1);
  return std::_Deallocate<16>(*a1, 24LL);
}
