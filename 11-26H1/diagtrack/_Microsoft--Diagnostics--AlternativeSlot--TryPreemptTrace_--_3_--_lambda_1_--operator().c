/*
 * XREFs of _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator() @ 0x1802E0638
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1___ @ 0x1802E0598 (wil--details--lambda_call__Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_3_--_lamb.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1802E1428 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()(__int64 a1)
{
  _DWORD *v2; // rax
  int v3; // eax
  __m128i v4; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v5; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v6[1128]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v7[3]; // [rsp+4B8h] [rbp+3B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v4.m128i_i64[0] = (__int64)L"AlternativeTraceNotPreempted_0";
  v4.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AlternativeTraceNotPreempted_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v6,
    (__int128 *)v4.m128i_i8,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v4.m128i_i64[0] = (__int64)L"ScenarioId";
  v4.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v6, v7, &v4, *(char **)a1);
  v4.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v4.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v6, v7, &v4, *(char **)(a1 + 8));
  v4.m128i_i64[0] = (__int64)L"TraceOwnedBy";
  v4.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedBy");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v6,
    v7,
    &v4,
    (char *)(*(_QWORD *)(a1 + 16) + 8LL));
  v4.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
  v4.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedByInstanceId");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v6,
    v7,
    &v4,
    (char *)(*(_QWORD *)(a1 + 16) + 1360LL));
  v4.m128i_i64[0] = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v5.m128i_i64[0] = (__int64)L"TraceOwnedHash";
  v5.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedHash");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v6, v7, &v5, (__int64)&v4);
  v5 = 0LL;
  v2 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v4,
         (__int64)&v5);
  v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v6,
         *v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v6);
}
