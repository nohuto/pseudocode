/*
 * XREFs of _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator() @ 0x1802AF060
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1___ @ 0x1802AEF6C (wil--details--lambda_call__Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_3_--_lamb.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1802B107C (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int *v3; // rax
  int v4; // eax
  __m128i v5; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7[282]; // [rsp+50h] [rbp-B0h] BYREF
  int v8[14]; // [rsp+4B8h] [rbp+3B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v5.m128i_i64[0] = (__int64)L"AlternativeTraceNotPreempted_0";
  v5.m128i_i64[1] = 30LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v7,
    (__int64)&v6,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v5.m128i_i64[0] = (__int64)L"ScenarioId";
  v5.m128i_i64[1] = 10LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, (__int64)v8, &v6, *(char **)a1);
  v5.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v5.m128i_i64[1] = 18LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, (__int64)v8, &v6, *(char **)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 16);
  v5.m128i_i64[0] = (__int64)L"TraceOwnedBy";
  v5.m128i_i64[1] = 12LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, (__int64)v8, &v6, (char *)(v2 + 8));
  v5.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
  v5.m128i_i64[1] = 22LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, (__int64)v8, &v6, (char *)(v2 + 1168));
  v5.m128i_i64[0] = *(_QWORD *)(v2 + 24);
  v6.m128i_i64[0] = (__int64)L"TraceOwnedHash";
  v6.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v7, (__int64)v8, &v6, &v5);
  v6 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v5,
         (unsigned __int64)&v6);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v7,
         *v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v7);
}
