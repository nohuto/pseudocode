/*
 * XREFs of ??$construct@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180255180
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180254DEC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *>>>::construct<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigHandleProperty &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD **a4)
{
  _DWORD *result; // rax

  result = *a4;
  *(_DWORD *)a2 = **a4;
  *(_BYTE *)(a2 + 16) = 0;
  return result;
}
