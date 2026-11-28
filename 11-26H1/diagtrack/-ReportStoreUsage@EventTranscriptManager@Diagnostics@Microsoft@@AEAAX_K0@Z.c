/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801A63FC
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015F20C (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015F4B0 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1803250CC (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  Microsoft::Diagnostics::SqliteBoundStatement *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  Microsoft::Diagnostics::SqliteBoundStatement *v10; // rax
  _DWORD *v11; // rax
  int v12; // eax
  __m128i v13; // [rsp+40h] [rbp-588h] BYREF
  char v14[16]; // [rsp+50h] [rbp-578h] BYREF
  __m128i v15; // [rsp+60h] [rbp-568h] BYREF
  __m128i v16; // [rsp+70h] [rbp-558h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp-548h] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp-540h] BYREF
  __int64 v19; // [rsp+90h] [rbp-538h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-530h] BYREF
  _BYTE v21[32]; // [rsp+B8h] [rbp-510h] BYREF
  _QWORD v22[3]; // [rsp+D8h] [rbp-4F0h] BYREF
  _QWORD v23[4]; // [rsp+F0h] [rbp-4D8h] BYREF
  _BYTE v24[1128]; // [rsp+110h] [rbp-4B8h] BYREF
  __m128i v25[3]; // [rsp+578h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v15.m128i_i64[0] = (__int64)this;
  v16.m128i_i64[0] = a2;
  v13.m128i_i64[0] = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 196);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 196) = TickCount64;
    *(_DWORD *)v14 = 0;
    v18 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 1978) )
    {
      v6 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
             *((_QWORD *)this + 297),
             (Microsoft::Diagnostics::SqliteBoundStatement *)v22);
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v6, (__int64)v20);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
      if ( v20[24] )
      {
        v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v20);
        v8 = *((_QWORD *)this + 194);
        if ( v8 <= v7 )
          v9 = 0LL;
        else
          v9 = (v8 - v7) / 0x861C46800LL;
        v18 = v9;
        if ( std::_Atomic_storage<bool,1>::load((__int64)this + 1978) )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
        }
        else
        {
          v10 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
                  *((_QWORD *)this + 296),
                  (Microsoft::Diagnostics::SqliteBoundStatement *)v23);
          Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v10, (__int64)v21);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v23);
          if ( v21[24] )
          {
            v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v21);
            Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, &v17);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
            v15.m128i_i64[0] = (__int64)L"EventTranscriptDbUtilization_0";
            v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventTranscriptDbUtilization_0");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v24,
              (__int64)&v15,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v15.m128i_i64[0] = (__int64)L"HRESULT";
            v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"HRESULT");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v15, v14);
            v15.m128i_i64[0] = (__int64)L"DbUsageBytes";
            v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DbUsageBytes");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v15,
              (__int64)&v16);
            v16.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
            v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DbFileSizeBytes");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v16,
              (__int64)&v17);
            v16.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
            v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxDbUsageBytes");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v16,
              (__int64)&v13);
            v13.m128i_i64[0] = (__int64)L"DbDurationHours";
            v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DbDurationHours");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v13,
              (__int64)&v18);
            v13.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
            v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxDbDurationHours");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
              (__int64)v24,
              v25,
              &v13,
              (_DWORD *)this + 382);
            v13.m128i_i64[0] = (__int64)L"EventCount";
            v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventCount");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v13,
              (__int64)&v19);
            v13 = 0LL;
            v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    v14,
                    (__int64)&v13);
            v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                    *v11);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE31,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v12);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xE1A,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xE06,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
      }
    }
  }
}
