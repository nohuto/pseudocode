/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x180278438
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8130 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180171E8C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x18027B198 (McTemplateU0zztx_EventWriteTransfer.c)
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
  _QWORD *v8; // rcx
  __int64 *v9; // rax
  int v10; // edx
  __int64 v11; // r9
  _DWORD *v12; // rax
  int v13; // eax
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15[8]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v19[5]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v20[1128]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v21[3]; // [rsp+508h] [rbp+408h] BYREF
  char v22[32]; // [rsp+540h] [rbp+440h] BYREF
  _DWORD *v23; // [rsp+560h] [rbp+460h]
  __int64 v24; // [rsp+568h] [rbp+468h]
  __int64 v25; // [rsp+570h] [rbp+470h]
  _DWORD v26[2]; // [rsp+578h] [rbp+478h] BYREF
  char *v27; // [rsp+580h] [rbp+480h]
  __int64 v28; // [rsp+588h] [rbp+488h]
  __m128i *v29; // [rsp+590h] [rbp+490h]
  __int64 v30; // [rsp+598h] [rbp+498h]
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v15[0] = a3;
  v5 = 0;
  v16.m128i_i32[0] = 0;
  v6 = *((_QWORD *)a2 + 42);
  v7 = GetTickCount64() - v6;
  v18 = v7;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32769LL) )
  {
    v16.m128i_i64[0] = v7;
    v14 = a3;
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 33, &v17);
    std::wstring::operator std::wstring_view(v8, v19);
    v29 = &v16;
    v30 = 8LL;
    v27 = &v14;
    v28 = 1LL;
    v23 = v26;
    v24 = 2LL;
    v25 = v19[0];
    v26[0] = (unsigned __int16)(2 * WORD4(v17));
    v26[1] = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1804793B8,
      byte_18040E342,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 33, &v17);
    v9 = (__int64 *)std::wstring::wstring((__int64)v19, &v17);
    LODWORD(v11) = (_DWORD)v9;
    v5 = 1;
    if ( (unsigned __int64)v9[3] > 7 )
      v11 = *v9;
    McTemplateU0zztx_EventWriteTransfer(
      (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
      v10,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
      v11,
      a3,
      v7);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v19);
  v16.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AgentIdleStateChange_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v20,
    (__int64)&v16,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  std::wstring::operator std::wstring_view((_QWORD *)a2 + 33, &v17);
  v16.m128i_i64[0] = (__int64)L"AgentId";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AgentId");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v20,
    (__int128 *)v21[0].m128i_i8,
    &v16,
    &v17);
  v16.m128i_i64[0] = (__int64)L"IsIdle";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"IsIdle");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v20, v21, &v16, v15);
  v16.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"IdleDurationMillis");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v20, v21, &v16, (__int64)&v18);
  v17 = 0LL;
  v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v16,
          (__int64)&v17);
  v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
          *v12);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4C7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
}
