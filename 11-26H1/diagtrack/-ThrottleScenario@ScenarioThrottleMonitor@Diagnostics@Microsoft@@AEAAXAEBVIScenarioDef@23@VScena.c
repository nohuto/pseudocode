/*
 * XREFs of ?ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScenarioThrottledReason@EnumDetails@23@@Z @ 0x1802CC23C
 * Callers:
 *     ?AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800F48B8 (-AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x180177A64 (-AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180114548 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18016E5EC (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x18031ADFC (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioThrottleMonitor::ThrottleScenario(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v8; // rdx
  char v9; // dl
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int128 *v17; // r9
  _DWORD *v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // rdx
  char v21[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[1128]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v26[3]; // [rsp+4E8h] [rbp+3E8h] BYREF

  v4 = a3;
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    a3,
                    a4);
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(UsageAnalyzer, a2);
  LOBYTE(v8) = 0;
  v22.m128i_i64[0] = (__int64)L"MatchEngine_ScenarioCompletionThrottled_0";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MatchEngine_ScenarioCompletionThrottled_0", v8);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v25,
    (__int64)&v22,
    0x1000000LL,
    0x800000000000LL,
    v9,
    v9,
    v9);
  v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v22.m128i_i64[0] = (__int64)L"ScenarioId";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId", v11, v12, v10);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, v26, &v22, v13);
  v14 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
          a2,
          v24);
  v22.m128i_i64[0] = (__int64)L"ScenarioName";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioName", v15, v16, v14);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v25,
    (__int128 *)v26[0].m128i_i8,
    &v22,
    v17);
  v22.m128i_i64[0] = (__int64)L"MaxHourlyCompletionsSetting";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxHourlyCompletionsSetting");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v25, v26, &v22, (_DWORD *)(a1 + 60));
  v22.m128i_i64[0] = (__int64)L"MaxHourlyAllowablePartialStateModelPerHour";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxHourlyAllowablePartialStateModelPerHour");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v25, v26, &v22, (_DWORD *)(a1 + 56));
  v21[0] = v4;
  v22.m128i_i64[0] = (__int64)L"ScenarioThrottledReason";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioThrottledReason");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v25,
    (__int128 *)v26[0].m128i_i8,
    &v22,
    v21);
  v22 = 0LL;
  v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v23,
          (__int64)&v22);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
    *v18);
  v19 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v20 = *(__int128 **)(a1 + 24);
  if ( v20 == *(__int128 **)(a1 + 32) )
  {
    std::vector<_GUID>::_Emplace_reallocate<_GUID &>((void **)(a1 + 16), (__int64)v20, v19);
  }
  else
  {
    *v20 = *v19;
    *(_QWORD *)(a1 + 24) += 16LL;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
}
