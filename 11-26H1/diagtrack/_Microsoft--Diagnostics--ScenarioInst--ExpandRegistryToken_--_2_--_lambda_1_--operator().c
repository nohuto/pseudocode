/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator() @ 0x1802B2640
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1___ @ 0x1802B2614 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_2_--_lam.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2EB0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator()(__int128 **a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char *v5; // r9
  _DWORD *v6; // rax
  int v7; // eax
  __m128i v8; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[1128]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v11[3]; // [rsp+4B8h] [rbp+3B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v8.m128i_i64[0] = (__int64)L"UnableToExpandIdentityString_RegStringParsineError_0";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UnableToExpandIdentityString_RegStringParsineError_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v10,
    (__int128 *)v8.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 7) + 72LL))(*((_QWORD *)*a1 + 7));
  v8.m128i_i64[0] = (__int64)L"ScenarioId";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId", v3, v4, v2);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, v11, &v8, v5);
  v8.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, v11, &v8, (char *)*a1 + 12);
  v8.m128i_i64[0] = (__int64)L"RegString";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"RegString");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v10, v11, &v8, a1[1]);
  v8 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v9,
         (__int64)&v8);
  v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v10,
         *v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
}
