/*
 * XREFs of ??$construct@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180284728
 * Callers:
 *     ??$_Emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180284618 (--$_Emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@-$_Tree@V-$_Tma.c)
 *     ??$?0PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@12@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@56@@Z @ 0x1803134F8 (--$-0PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@12@@-$_Tree_t.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char *a4)
{
  char result; // al

  *(_QWORD *)a2 = *a3;
  result = *a4;
  *(_BYTE *)(a2 + 8) = *a4;
  return result;
}
