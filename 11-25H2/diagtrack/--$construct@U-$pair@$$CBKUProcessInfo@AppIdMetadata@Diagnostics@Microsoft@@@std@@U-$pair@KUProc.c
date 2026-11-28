/*
 * XREFs of ??$construct@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18017D000
 * Callers:
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18017CEC0 (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void *>>>::construct<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  *a2 = *a3;
  return Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo((__int64)(a2 + 2), (__int64)(a3 + 2));
}
