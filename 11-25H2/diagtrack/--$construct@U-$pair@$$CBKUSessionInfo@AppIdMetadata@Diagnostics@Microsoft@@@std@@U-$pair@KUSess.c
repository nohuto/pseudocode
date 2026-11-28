/*
 * XREFs of ??$construct@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180262864
 * Callers:
 *     ??$emplace@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1802628BC (--$emplace@U-$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::construct<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 result; // rax

  result = *a3;
  *(_DWORD *)a2 = result;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a3 + 2);
  return result;
}
