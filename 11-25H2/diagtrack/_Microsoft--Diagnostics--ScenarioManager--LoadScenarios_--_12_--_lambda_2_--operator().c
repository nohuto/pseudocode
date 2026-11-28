/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2_::operator() @ 0x18026DCC8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2__bool_AutoFindFile_const_&_::_Do_call @ 0x1802735C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_ea_1802735C0.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18012D8FC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2_::operator()(
        __int64 *a1,
        __int64 a2)
{
  _OWORD *FullFilePath; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  __int64 v7; // rax
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+40h] [rbp-68h] BYREF
  __int128 v12; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v13);
  v4 = std::wstring::operator std::wstring_view((__int64)FullFilePath);
  v5 = *a1;
  v6 = *(_OWORD *)v4;
  v7 = a1[1];
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceAzureHostFeature;
  v10 = v6;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v5, &v12, &v11, (__int64)&v10, v7, 0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x642,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  return 1;
}
