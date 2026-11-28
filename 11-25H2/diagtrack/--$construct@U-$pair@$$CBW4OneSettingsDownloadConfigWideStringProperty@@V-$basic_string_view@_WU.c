/*
 * XREFs of ??$construct@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180255194
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180254E6C (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@.c)
 * Callees:
 *     <none>
 */

int *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>::construct<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigWideStringProperty &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int **a4)
{
  int *result; // rax
  int v5; // ecx

  result = *a4;
  v5 = **a4;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)a2 = v5;
  return result;
}
