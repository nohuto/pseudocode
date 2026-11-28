/*
 * XREFs of ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@5@@Z @ 0x18008844C
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103780 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x180274A1C (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802AE304 (-ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$shared_ptr@VIForwarder.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800887B0 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VIForwarder@Diagno.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::ForwarderMap::AddOrMerge(__int64 **a1, __int64 **a2, _QWORD *a3)
{
  __int64 v3; // rax
  const wchar_t *v7; // r13
  __int64 *v8; // rdi
  size_t v9; // rbp
  __int64 *i; // rbx
  const wchar_t *v11; // rcx
  size_t v12; // r12
  size_t v13; // r8
  int v14; // eax
  const wchar_t *v15; // rdx
  size_t v16; // rbx
  size_t v17; // r8
  int v18; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v24; // [rsp+30h] [rbp-48h] BYREF
  int v25; // [rsp+3Ch] [rbp-3Ch]

  v3 = *a3;
  v7 = (const wchar_t *)(*a3 + 16LL);
  if ( *(_QWORD *)(*a3 + 40LL) > 7uLL )
    v7 = *(const wchar_t **)(v3 + 16);
  v8 = *a1;
  v9 = *(_QWORD *)(v3 + 32);
  v25 = 0;
  for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v11 = (const wchar_t *)(i + 4);
    if ( (unsigned __int64)i[7] > 7 )
      v11 = *(const wchar_t **)v11;
    v12 = i[6];
    v13 = v9;
    if ( v9 >= v12 )
      v13 = i[6];
    v14 = std::_WChar_traits<wchar_t>::compare(v11, v7, v13);
    if ( v14 )
    {
      if ( v14 < 0 )
        goto LABEL_24;
    }
    else if ( v12 < v9 )
    {
LABEL_24:
      i += 2;
      continue;
    }
    v8 = i;
  }
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_19;
  v15 = (const wchar_t *)(v8 + 4);
  if ( (unsigned __int64)v8[7] > 7 )
    v15 = (const wchar_t *)v8[4];
  v16 = v8[6];
  v17 = v16;
  if ( v16 >= v9 )
    v17 = v9;
  v18 = std::_WChar_traits<wchar_t>::compare(v7, v15, v17);
  if ( v18 )
  {
    if ( v18 >= 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( v9 < v16 )
LABEL_19:
    v8 = *a1;
LABEL_20:
  *a2 = v8;
  if ( v8 == *a1 )
  {
    v20 = *a3;
    v21 = *a3 + 16LL;
    if ( *(_QWORD *)(*a3 + 40LL) > 7uLL )
      v21 = *(_QWORD *)(v20 + 16);
    v22 = *(_QWORD *)(v20 + 32);
    v23[0] = v21;
    v23[1] = v22;
    ((void (__fastcall *)(__int64 **, __int64 **, _QWORD *, _QWORD *))std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>)(
      a1,
      &v24,
      v23,
      a3);
    *a2 = v24;
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[8] + 16LL))(v8[8], *a3);
  }
  return a2;
}
