/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_3_::_lambda_1_::operator() @ 0x18012CED0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012CFE8 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18012CFE8.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_3_::_lambda_1_::operator()(
        __int64 **a1,
        __int64 **a2)
{
  __int64 *v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rbp
  _QWORD *v9; // rdx
  unsigned __int64 v10; // r8
  int v12[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h]
  _BYTE v14[16]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *a2;
  v4 = a2[1];
  while ( v3 != v4 )
  {
    v5 = *v3;
    v6 = (_QWORD *)(*v3 + 88);
    if ( *(_QWORD *)(*v3 + 112) > 7uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)v12 = v6;
    v13 = *(_QWORD *)(v5 + 104);
    v7 = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
           *a1,
           (__int64)v12);
    v8 = *a1;
    if ( v7 != (__int64 *)**a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C5240ELL);
      return 2277843982LL;
    }
    v9 = (_QWORD *)(*v3 + 88);
    if ( *(_QWORD *)(*v3 + 112) > 7uLL )
      v9 = (_QWORD *)*v9;
    v10 = *(_QWORD *)(*v3 + 104);
    memset(v15, 0, sizeof(v15));
    std::wstring::_Construct<1,wchar_t *>(v15, v9, v10);
    *(_BYTE *)(*(_QWORD *)std::map<std::wstring,unsigned char>::_Try_emplace<std::wstring,>(v8, v14, v15) + 64LL) = 1;
    std::wstring::_Tidy_deallocate((__int64)v15);
    v3 += 2;
  }
  return 0LL;
}
