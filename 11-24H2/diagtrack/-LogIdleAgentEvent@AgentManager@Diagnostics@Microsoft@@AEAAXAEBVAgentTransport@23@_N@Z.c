/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1802340F4
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180151928 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF638 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00DC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1802370A0 (McTemplateU0zztx_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        char a3)
{
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned int *v11; // rax
  int v12; // eax
  char v13; // [rsp+40h] [rbp-C0h] BYREF
  char v14[8]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __m128i v18; // [rsp+80h] [rbp-80h] BYREF
  int v19[282]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v20[3]; // [rsp+508h] [rbp+408h] BYREF
  char v21[32]; // [rsp+540h] [rbp+440h] BYREF
  _DWORD *v22; // [rsp+560h] [rbp+460h]
  int v23; // [rsp+568h] [rbp+468h]
  int v24; // [rsp+56Ch] [rbp+46Ch]
  __int64 v25; // [rsp+570h] [rbp+470h]
  _DWORD v26[2]; // [rsp+578h] [rbp+478h] BYREF
  char *v27; // [rsp+580h] [rbp+480h]
  int v28; // [rsp+588h] [rbp+488h]
  int v29; // [rsp+58Ch] [rbp+48Ch]
  __m128i *v30; // [rsp+590h] [rbp+490h]
  int v31; // [rsp+598h] [rbp+498h]
  int v32; // [rsp+59Ch] [rbp+49Ch]
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v14[0] = a3;
  v5 = 0;
  v15.m128i_i32[0] = 0;
  v6 = *((_QWORD *)a2 + 30);
  v7 = GetTickCount64() - v6;
  v17 = v7;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32769LL) )
  {
    v15.m128i_i64[0] = v7;
    v13 = a3;
    std::wstring::operator std::wstring_view((__int64)a2 + 168);
    std::wstring::operator std::wstring_view(v8);
    v30 = &v15;
    v31 = 8;
    v32 = 0;
    v27 = &v13;
    v28 = 1;
    v29 = 0;
    v22 = v26;
    v23 = 2;
    v24 = 0;
    v25 = v16.m128i_i64[0];
    v26[0] = (unsigned __int16)(2 * v18.m128i_i16[4]);
    v26[1] = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180466348,
      byte_1803FECED,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    std::wstring::operator std::wstring_view((__int64)a2 + 168);
    v9 = std::wstring::wstring((__int64)&v18, &v16);
    v5 = 1;
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
    McTemplateU0zztx_EventWriteTransfer(
      2 * (__int16)qword_180475172,
      (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
      v10,
      a3,
      v7);
  }
  if ( (v5 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
  v15.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v15.m128i_i64[1] = 22LL;
  v16 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v19,
    (__int128 *)v16.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  std::wstring::operator std::wstring_view((__int64)a2 + 168);
  v15.m128i_i64[0] = (__int64)L"AgentId";
  v15.m128i_i64[1] = 7LL;
  v18 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v19,
    (__int64)v20,
    &v18,
    (__int128 *)v16.m128i_i8);
  v15.m128i_i64[0] = (__int64)L"IsIdle";
  v15.m128i_i64[1] = 6LL;
  v16 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v19, v20, &v16, v14);
  v15.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v15.m128i_i64[1] = 18LL;
  v16 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, (__int64)v20, &v16, &v17);
  v16 = 0LL;
  v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v15,
          (unsigned __int64)&v16);
  v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v19,
          *v11);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4C9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v12);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
}
