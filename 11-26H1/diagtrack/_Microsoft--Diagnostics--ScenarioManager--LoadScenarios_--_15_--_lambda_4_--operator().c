/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x180172510
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4__bool_AutoFindFile_const_&_::_Do_call @ 0x1802B0E30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_ea_1802B0E30.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180172F38 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x18024F698 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator()(
        __int64 **a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  __int64 FullFilePath; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  int v10; // eax
  char v12; // [rsp+28h] [rbp-41h]
  __int128 v13; // [rsp+30h] [rbp-39h] BYREF
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  _OWORD v16[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( **a1 )
  {
    std::wstring::wstring(&v14);
    v13 = *(_OWORD *)&off_1803AB740;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13, (__int64)&v14);
    if ( v15 )
    {
      v4 = **a1;
      FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v16);
      std::vector<std::wstring>::emplace_back<std::wstring>(v4, FullFilePath);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    std::wstring::_Tidy_deallocate((__int64)&v14);
  }
  v6 = a1[1];
  v7 = (__int64)a1[2];
  v8 = (_QWORD *)AutoFindFile::getFullFilePath(a2, (__int64)v17);
  v9 = v8;
  if ( v8[3] > 7uLL )
    v9 = (_QWORD *)*v8;
  *(_QWORD *)&v13 = v9;
  *((_QWORD *)&v13 + 1) = v8[2];
  v16[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v12 = 0;
  v10 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
          (_DWORD)v6,
          (unsigned int)&v14,
          (unsigned int)v16,
          (unsigned int)&v13,
          v7,
          v12,
          __PAIR128__(*((unsigned __int64 *)&v13 + 1), (unsigned __int64)v9),
          Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner,
          unk_180392AD8);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return 1;
}
