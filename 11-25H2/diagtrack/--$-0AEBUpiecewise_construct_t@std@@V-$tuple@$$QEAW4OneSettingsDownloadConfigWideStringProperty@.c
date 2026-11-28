/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180254E6C
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@?$map@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@Z @ 0x1801805E8 (--$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@-$map@W4OneSettingsDownloadCo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180255194 (--$construct@U-$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_WU.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  a1[1] = v7;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>::construct<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigWideStringProperty &&>,std::tuple<>>(
    v8,
    v7 + 4,
    v9,
    a5);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
