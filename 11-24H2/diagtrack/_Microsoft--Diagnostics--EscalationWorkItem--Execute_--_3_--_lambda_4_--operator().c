/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator() @ 0x180286B08
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18001D030 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4___ @ 0x1801901B8 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_4_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator()(__int64 a1)
{
  __int64 v1; // rax
  char *v2; // rbx
  char *v3; // rdi
  char *v4; // rsi
  char *v5; // r14
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __m128i v8; // xmm8
  __m128i v9; // xmm9
  unsigned int *v10; // rax
  int v11; // eax
  __m128i v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v14; // [rsp+68h] [rbp-A0h]
  __m128i v15; // [rsp+78h] [rbp-90h]
  __m128i v16; // [rsp+88h] [rbp-80h]
  int v17[282]; // [rsp+98h] [rbp-70h] BYREF
  int v18[14]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A0h] [rbp+498h]

  if ( **(_BYTE **)a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(char **)(v1 + 40);
    v3 = *(char **)(v1 + 48);
    if ( v2 != v3 )
    {
      v4 = *(char **)(a1 + 16);
      v5 = *(char **)(a1 + 24);
      v14.m128i_i64[0] = (__int64)L"FailedIgnorableAction_EscalationSucceeded_0";
      v14.m128i_i64[1] = 43LL;
      v15.m128i_i64[0] = (__int64)L"ScenarioId";
      v15.m128i_i64[1] = 10LL;
      v16.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v16.m128i_i64[1] = 18LL;
      v12.m128i_i64[0] = (__int64)L"ActionName";
      v12.m128i_i64[1] = 10LL;
      v6 = v14;
      v7 = v15;
      v8 = v16;
      v9 = v12;
      do
      {
        v12 = v6;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v17,
          (__int128 *)v12.m128i_i8,
          0x1000000LL,
          0x200000000000LL,
          0,
          0,
          0);
        v12 = v7;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v18, &v12, v4);
        v12 = v8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v18, &v12, v5);
        v12 = v9;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v17, (__int64)v18, &v12, v2);
        v12 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v13,
                (unsigned __int64)&v12);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v17,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
        v2 += 32;
      }
      while ( v2 != v3 );
    }
  }
}
