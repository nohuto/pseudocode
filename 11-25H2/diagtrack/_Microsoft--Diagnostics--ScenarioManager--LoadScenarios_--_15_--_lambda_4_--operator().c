/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x18026E0F4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4__bool_AutoFindFile_const_&_::_Do_call @ 0x180273640 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_ea_180273640.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18012D8FC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1801F9348 (--$_Emplace_one_at_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vect.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rbx
  _OWORD *FullFilePath; // rax
  _OWORD *v7; // rax
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+40h] [rbp-39h] BYREF
  __int128 v12; // [rsp+50h] [rbp-29h] BYREF
  __int64 v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  __int128 v15[2]; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v16[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *(__int64 **)a1;
  if ( **(_QWORD **)a1 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 7LL;
    LOWORD(v12) = 0;
    v10 = *(_OWORD *)&off_18039B3E0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10, (__int64)&v12);
    if ( v13 )
    {
      v5 = *v4;
      FullFilePath = AutoFindFile::getFullFilePath(a2, v15);
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(v5, (__int64)FullFilePath);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v12);
  }
  v7 = AutoFindFile::getFullFilePath(a2, v16);
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v7);
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v15[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         *(_QWORD *)(a1 + 8),
         v15,
         &v11,
         (__int64)&v10,
         *(_QWORD *)(a1 + 16),
         0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  return 1;
}
