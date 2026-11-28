/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator() @ 0x180194AB8
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800218D8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3___ @ 0x180194A98 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_2_--_.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  const char *v4; // r9
  _QWORD *v5; // rdx
  _DWORD *v6; // rax
  int v7; // eax
  __m128i v8; // [rsp+40h] [rbp-568h] BYREF
  __int128 v9; // [rsp+50h] [rbp-558h] BYREF
  _BYTE v10[80]; // [rsp+60h] [rbp-548h] BYREF
  _QWORD v11[7]; // [rsp+B0h] [rbp-4F8h] BYREF
  _QWORD *v12; // [rsp+E8h] [rbp-4C0h]
  _BYTE v13[1128]; // [rsp+F0h] [rbp-4B8h] BYREF
  __m128i v14[3]; // [rsp+558h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+0h]

  v10[64] = 0;
  v11[0] = off_1803963F0;
  v12 = v11;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7uLL )
    v3 = (_QWORD *)*v2;
  v8 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  *(_QWORD *)&v9 = v3;
  *((_QWORD *)&v9 + 1) = v2[2];
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      &v9,
      (__int128 *)v8.m128i_i8,
      (__int64)v11,
      (__int64)v10);
    if ( v12 )
    {
      v5 = v11;
      LOBYTE(v5) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v5);
    }
    if ( **(_BYTE **)(a1 + 8) )
    {
      *(_QWORD *)&v9 = L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      *((_QWORD *)&v9 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioManager_SoftLandingUpdateCampaignFailed");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v13,
        (__int64)&v9,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      LODWORD(v9) = **(unsigned __int8 **)(a1 + 8);
      v8.m128i_i64[0] = (__int64)L"FailureSite";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailureSite");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v8, &v9);
      v8.m128i_i64[0] = (__int64)L"FailedToVerifyTrustFiles";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedToVerifyTrustFiles");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v13, v14, &v8, *(char ***)(a1 + 16));
      v8.m128i_i64[0] = (__int64)L"FailedToCopyFiles";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedToCopyFiles");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v13, v14, &v8, *(char ***)(a1 + 24));
      v8.m128i_i64[0] = (__int64)L"NumSucceededFiles";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NumSucceededFiles");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v13,
        v14,
        &v8,
        *(_DWORD **)(a1 + 32));
      v8.m128i_i64[0] = (__int64)L"NumFailedFiles";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NumFailedFiles");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v13,
        v14,
        &v8,
        *(_DWORD **)(a1 + 40));
      v8.m128i_i64[0] = (__int64)L"HRESULT";
      v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"HRESULT");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v13, (__int64)v14, &v8, *(char **)(a1 + 48));
      v8 = 0LL;
      v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v9,
             (__int64)&v8);
      v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
             *v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEDC,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEDF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v4);
  }
}
