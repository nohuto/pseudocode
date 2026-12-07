/*
 * XREFs of ??$?4U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall std::pair<unsigned __int64,std::wstring>::operator=<std::pair<unsigned __int64,std::wstring>,0>(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = *a2;
  std::wstring::operator=((_OWORD *)(a1 + 8), (__int64)(a2 + 1));
  return a1;
}
