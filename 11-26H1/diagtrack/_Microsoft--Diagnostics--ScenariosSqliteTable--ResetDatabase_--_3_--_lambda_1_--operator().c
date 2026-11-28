/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator() @ 0x1802B72D0
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18005122C (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()(
        __int64 a1)
{
  __m128i *v1; // rax
  int v2; // eax
  _QWORD *v3; // rdx
  __int64 result; // rax
  const char *v5; // r9
  int v6[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v7; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+50h] [rbp-C8h] BYREF
  WCHAR v10[20]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v11[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  *(_OWORD *)v6 = *(_OWORD *)Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v1 = (__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)a1 + 8LL), v8);
  v7 = *v1;
  try
  {
    v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v7, (__int128 *)v6);
    if ( v2 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        248LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v2,
        v6[0]);
    std::wstring::wstring((__int64)v10, &off_1803AB9C0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v10, 1, 0LL);
    v9[64] = 0;
    v11[0] = off_1803A43A8;
    v12 = v11;
    v7 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    *(_OWORD *)v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v8);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v6,
      (__int128 *)v7.m128i_i8,
      (__int64)v11,
      (__int64)v9);
    if ( v12 )
    {
      v3 = v11;
      LOBYTE(v3) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v3);
    }
    result = std::wstring::_Tidy_deallocate((__int64)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v5);
  }
  return result;
}
