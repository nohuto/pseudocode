/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1803175A4
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803171D0 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x180316698 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@_WU-$char_traits@_W@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  char *v1; // rdi
  const unsigned __int8 *v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r10
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int8 (__fastcall *v9)(__int64, __int128 *); // r9
  __int64 v10; // r10
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  __int64 appended; // [rsp+80h] [rbp+10h] BYREF

  v1 = (char *)this + 128;
  v3 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 128);
  appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v3, 2LL * *((_QWORD *)this + 18));
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>>,0>>::_Find_lower_bound<unsigned __int64>(
    v4,
    &v14,
    &appended);
  v6 = v15;
  if ( *(_BYTE *)(v15 + 25) || v5 < *(_QWORD *)(v15 + 32) )
    v6 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v6 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v6 + 40);
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v1);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, (__int64 *)&v12) )
    return 0;
  v7 = *(_QWORD *)(v6 + 72);
  v8 = *(_QWORD *)(v6 + 80);
  while ( v7 != v8 )
  {
    v13 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 168);
    if ( !v9(v10, &v13) )
      return 0;
    v7 += 8LL;
  }
  return 1;
}
