/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator() @ 0x180160398
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015FA50 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4___ @ 0x1801F615C (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_4_.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator()(__int64 a1)
{
  __int64 v1; // rax
  char **v2; // rsi
  char **i; // rbx
  _DWORD *v4; // rax
  int v5; // eax
  _DWORD v6[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v7[6]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v8; // [rsp+80h] [rbp-80h] BYREF
  __int128 v9; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v10[1128]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v11[3]; // [rsp+508h] [rbp+408h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  if ( **(_BYTE **)a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(char ***)(v1 + 48);
    for ( i = *(char ***)(v1 + 40); i != v2; i += 4 )
    {
      v7[0] = L"FailedIgnorableAction_EscalationSucceeded_0";
      v7[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedIgnorableAction_EscalationSucceeded_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v10,
        (__int64)v7,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v7[2] = L"ScenarioId";
      v7[3] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v10);
      v7[4] = L"ScenarioInstanceId";
      v7[5] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v10);
      v8.m128i_i64[0] = (__int64)L"ActionName";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ActionName");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v10, v11, &v8, i);
      v9 = 0LL;
      v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v6,
             (__int64)&v9);
      v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v10,
             *v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
    }
  }
}
