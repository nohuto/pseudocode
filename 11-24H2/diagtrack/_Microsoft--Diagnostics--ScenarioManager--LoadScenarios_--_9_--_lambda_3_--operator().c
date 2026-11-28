/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator() @ 0x18026F978
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x1802751D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_ea_1802751D0.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18012E53C (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1801F9ED8 (--$_Emplace_one_at_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vect.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  _OWORD *FullFilePath; // rax
  _OWORD *v6; // rax
  int v7; // eax
  __int128 v9; // [rsp+30h] [rbp-88h] BYREF
  __int128 v10; // [rsp+40h] [rbp-78h] BYREF
  __int128 v11; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v12[2]; // [rsp+60h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = **(_QWORD **)a1;
  if ( v4 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v12);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(v4, (__int64)FullFilePath);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  }
  v6 = AutoFindFile::getFullFilePath(a2, v13);
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v6);
  v10 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v7 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         *(_QWORD *)(a1 + 8),
         &v11,
         &v10,
         (__int64)&v9,
         *(_QWORD *)(a1 + 16),
         1);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x657,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  return 1;
}
