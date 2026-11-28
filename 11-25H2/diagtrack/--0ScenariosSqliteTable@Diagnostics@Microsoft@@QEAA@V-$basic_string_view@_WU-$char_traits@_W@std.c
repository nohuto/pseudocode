/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027E7C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180122874 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138120 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180280104 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802816AC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::ScenariosSqliteTable *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 *a2,
        char a3)
{
  Microsoft::Diagnostics::ScenariosSqliteTable *v4; // rsi
  size_t size_of; // rax
  _QWORD *v6; // rax
  bool IsTestHookEnabled; // bl
  __int64 v8; // r8
  bool v9; // zf
  bool v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  Microsoft::Diagnostics::LifetimeManager *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  wil *v20; // rcx
  int v22; // eax
  Microsoft::Diagnostics::ScenariosSqliteTable *v23; // rbx
  unsigned int *v24; // rax
  int v25; // eax
  bool v26; // [rsp+40h] [rbp-518h] BYREF
  __m128i v27; // [rsp+50h] [rbp-508h] BYREF
  __int128 v28; // [rsp+60h] [rbp-4F8h] BYREF
  Microsoft::Diagnostics::ScenariosSqliteTable *v29; // [rsp+70h] [rbp-4E8h]
  __int128 v30; // [rsp+80h] [rbp-4D8h] BYREF
  _BYTE v31[1128]; // [rsp+90h] [rbp-4C8h] BYREF
  _OWORD v32[3]; // [rsp+4F8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v4 = this;
  v29 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenariosSqliteTable::`vftable';
  std::wstring::wstring((__int64)this + 8, *a2);
  *((_QWORD *)v4 + 5) = 0LL;
  *((_DWORD *)v4 + 12) = 0;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 80));
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 152), 256);
  *((_QWORD *)v4 + 23) = 0LL;
  *((_QWORD *)v4 + 24) = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)v4 + 23) = v6;
  *((_QWORD *)v4 + 25) = 0LL;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v4 + 8, 1, 0LL);
  v27 = *(__m128i *)&off_18039B6B0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v27.m128i_i8);
  v26 = 0;
  v27 = *(__m128i *)&off_1803860A0;
  v28 = *(_OWORD *)&off_1803860B0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v28, (__int128 *)v27.m128i_i8, &v26);
  v9 = !IsTestHookEnabled;
  v10 = v26;
  if ( !v9 || v26 || a3 )
  {
    LOBYTE(v8) = 2;
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, 0LL, v8);
    if ( v10 )
    {
      v27.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_RecoveringFromFailFast";
      v27.m128i_i64[1] = 48LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v31,
        (__int128 *)v27.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        1,
        0,
        0);
      v27 = *(__m128i *)&off_1803860A0;
      v28 = *(_OWORD *)&off_1803860B0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, &v28, (const void **)&v27) < 0 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v27.m128i_i64[0] = (__int64)"ScenariosSqliteTable";
          *(_QWORD *)&v28 = "SUCCEEDED(Utils::Registry::DeleteValue(HKEY_LOCAL_MACHINE, Registry::DiagTrack::k_diagTrackK"
                            "ey, Registry::DiagTrack::k_resetScenarioDbFromFailFast))";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v12,
            (__int64)&unk_1803F54A0,
            v13,
            v14,
            (const wchar_t **)&v28,
            (const wchar_t **)&v27);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v16, v15, v17, v18);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
    }
  }
  try
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(v4, 0);
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v20);
    LODWORD(v28) = v22;
    if ( v22 >= 0 )
    {
      v23 = v29;
    }
    else
    {
      v27.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v27.m128i_i64[1] = 47LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v31,
        (__int128 *)v27.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v27.m128i_i64[0] = (__int64)L"Path";
      v27.m128i_i64[1] = 4LL;
      v23 = v29;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v31,
        (__int64)v32,
        &v27,
        (char *)v29 + 8);
      v27.m128i_i64[0] = (__int64)L"ErrorCode";
      v27.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v31, v32, &v27, (char *)&v28);
      v30 = 0LL;
      v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v27,
              (unsigned __int64)&v30);
      v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v31,
              *v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      v22 = v28;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v23, (unsigned int)v22, 0LL);
    return v29;
  }
  return v4;
}
