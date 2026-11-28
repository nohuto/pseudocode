/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180332464
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180332090 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$00@std@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E6630 (--R-$_Conditionally_enabled_hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x180331AEC (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@_WU-$char_traits@_W@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  unsigned __int64 v4; // r10
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned __int8 (__fastcall *v8)(__int64, __int128 *); // r8
  __int64 v9; // r9
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)this + 128);
  v16 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((unsigned __int8 *)this + 128);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>>,0>>::_Find_lower_bound<unsigned __int64>(
    v3,
    v14,
    &v16);
  v5 = (_QWORD *)v15;
  if ( *(_BYTE *)(v15 + 25) || v4 < *(_QWORD *)(v15 + 32) )
    v5 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v5 == (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v5 + 5, &v13);
  v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v1, v14);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v12, (__int64 *)&v11) )
    return 0;
  v6 = v5[9];
  v7 = v5[10];
  while ( v6 != v7 )
  {
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 21, v14);
    if ( !v8(v9, &v12) )
      return 0;
    v6 += 8LL;
  }
  return 1;
}
