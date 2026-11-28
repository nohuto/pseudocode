/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator() @ 0x1801473F0
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180115EE0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3___ @ 0x1801473D0 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_2_--_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180072E0C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  _QWORD *v6; // rdx
  _BYTE *v7; // rdi
  int v8; // eax
  __m128i v9; // [rsp+40h] [rbp-568h] BYREF
  __m128i v10; // [rsp+50h] [rbp-558h] BYREF
  _BYTE v11[80]; // [rsp+60h] [rbp-548h] BYREF
  _QWORD v12[7]; // [rsp+B0h] [rbp-4F8h] BYREF
  _QWORD *v13; // [rsp+E8h] [rbp-4C0h]
  _BYTE v14[1128]; // [rsp+F0h] [rbp-4B8h] BYREF
  __int128 v15[3]; // [rsp+558h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+0h]

  v11[64] = 0;
  v12[0] = off_1803872A0;
  v13 = v12;
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)a1);
  v4 = *(_QWORD *)(v3 + 16);
  v10.m128i_i64[0] = v2;
  v10.m128i_i64[1] = v4;
  v9 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v10.m128i_i8,
      (__int128 *)v9.m128i_i8,
      (__int64)v12,
      (__int64)v11);
    if ( v13 )
    {
      v6 = v12;
      LOBYTE(v6) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v6);
    }
    v7 = *(_BYTE **)(a1 + 8);
    if ( *v7 )
    {
      v10.m128i_i64[0] = (__int64)L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      v10.m128i_i64[1] = 47LL;
      v9 = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v14,
        (__int128 *)v9.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v10.m128i_i32[0] = (unsigned __int8)*v7;
      v9.m128i_i64[0] = (__int64)L"FailureSite";
      v9.m128i_i64[1] = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v14, v15, &v9, v10.m128i_i8);
      v9.m128i_i64[0] = (__int64)L"FailedToVerifyTrustFiles";
      v9.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v14,
        (__int64)v15,
        &v9,
        *(char **)(a1 + 16));
      v9.m128i_i64[0] = (__int64)L"FailedToCopyFiles";
      v9.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v14,
        (__int64)v15,
        &v9,
        *(char **)(a1 + 24));
      v9.m128i_i64[0] = (__int64)L"NumSucceededFiles";
      v9.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v14, v15, &v9, *(char **)(a1 + 32));
      v9.m128i_i64[0] = (__int64)L"NumFailedFiles";
      v9.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v14, v15, &v9, *(char **)(a1 + 40));
      v9.m128i_i64[0] = (__int64)L"HRESULT";
      v9.m128i_i64[1] = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v14, v15, &v9, *(char **)(a1 + 48));
      v9 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &v10,
        (unsigned __int64)&v9);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v14);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEDD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEE0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v5);
  }
}
