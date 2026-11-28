/*
 * XREFs of ??$?0PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@12@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@56@@Z @ 0x180311E18
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180017EBC (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180122874 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180282B48 (--$construct@U-$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@AEB_KW4_enume.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char *a5)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v9;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
    v10,
    (__int64)(v9 + 4),
    a4,
    a5);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
