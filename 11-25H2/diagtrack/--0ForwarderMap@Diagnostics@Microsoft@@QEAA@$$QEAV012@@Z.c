/*
 * XREFs of ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022B978
 * Callers:
 *     ??0ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18022B8C0 (--0ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@@Z @ 0x180140394 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ForwarderMap::ForwarderMap(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>();
  *a1 = v4;
  *a1 = *a2;
  *a2 = v4;
  v5 = a1[1];
  a1[1] = a2[1];
  result = a1;
  a2[1] = v5;
  return result;
}
