/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator() @ 0x1802808A4
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18028328C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800720F8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180072E0C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCE08 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()(_QWORD *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  _QWORD *v3; // rdx
  const char *v4; // r9
  int v5[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v6; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v7[72]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v8[40]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v9[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = *a1 + 8LL;
  *(_OWORD *)v5 = *(_OWORD *)Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v6 = *(__m128i *)std::wstring::operator std::wstring_view(v1);
  try
  {
    v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v6, (__int128 *)v5);
    if ( v2 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        230LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v2,
        v5[0]);
    std::wstring::wstring((__int64)v8, &off_18039D6A0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v8, 1, 0LL);
    v7[64] = 0;
    v9[0] = off_1803955A0;
    v10 = v9;
    v6 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    *(_OWORD *)v5 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v8);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v5,
      (__int128 *)v6.m128i_i8,
      (__int64)v9,
      (__int64)v7);
    if ( v10 )
    {
      v3 = v9;
      LOBYTE(v3) = v10 != v9;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v3);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xF6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
  }
}
