/*
 * XREFs of ??$construct@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@AEBU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@1@AEBU31@@Z @ 0x180283EE8
 * Callers:
 *     ??$emplace@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@1@@Z @ 0x1801864D0 (--$emplace@AEBU-$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@-$_Hash@V.c)
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@1@@Z @ 0x1802D7BB8 (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@W4FieldFlags.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>,void *>>>::construct<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>,std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a3 + 16);
}
