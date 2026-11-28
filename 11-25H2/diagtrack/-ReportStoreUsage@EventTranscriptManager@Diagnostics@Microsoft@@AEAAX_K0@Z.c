/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180196118
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122950 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18010F0B8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180121860 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180122BC0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1803068A0 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  std::_Ref_count_base **v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  std::_Ref_count_base **v10; // rax
  unsigned int *v11; // rax
  int v12; // eax
  char v13[16]; // [rsp+40h] [rbp-5F8h] BYREF
  __m128i v14; // [rsp+50h] [rbp-5E8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v15; // [rsp+60h] [rbp-5D8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-5D0h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-5C8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-5C0h] BYREF
  __int128 v19; // [rsp+80h] [rbp-5B8h] BYREF
  __m128i v20; // [rsp+90h] [rbp-5A8h] BYREF
  __m128i v21; // [rsp+A0h] [rbp-598h] BYREF
  __m128i v22; // [rsp+B0h] [rbp-588h] BYREF
  __m128i v23; // [rsp+C0h] [rbp-578h] BYREF
  __m128i v24; // [rsp+D0h] [rbp-568h] BYREF
  __m128i v25; // [rsp+E0h] [rbp-558h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-548h] BYREF
  __int64 v27; // [rsp+100h] [rbp-538h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-528h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-508h] BYREF
  std::_Ref_count_base *v30[3]; // [rsp+150h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v31[3]; // [rsp+168h] [rbp-4D0h] BYREF
  _BYTE v32[1128]; // [rsp+180h] [rbp-4B8h] BYREF
  __int128 v33[3]; // [rsp+5E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+0h]

  v15 = this;
  v26 = a2;
  v27 = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 154);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 154) = TickCount64;
    *(_DWORD *)v13 = 0;
    v17 = 0LL;
    v16 = 0LL;
    v18 = 0LL;
    if ( !*((_BYTE *)this + 1594) )
    {
      v6 = Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 237), v30);
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v6, (__int64)v28);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v30);
      if ( v28[24] )
      {
        v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v28);
        v8 = *((_QWORD *)this + 152);
        if ( v8 <= v7 )
          v9 = 0LL;
        else
          v9 = (v8 - v7) / 0x861C46800LL;
        v17 = v9;
        if ( *((_BYTE *)this + 1594) )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
        }
        else
        {
          v10 = Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 236), v31);
          Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v10, (__int64)v29);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
          if ( v29[24] )
          {
            v18 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v29);
            Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, &v16);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
            *(_QWORD *)&v19 = L"EventTranscriptDbUtilization_0";
            *((_QWORD *)&v19 + 1) = 30LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v32,
              &v19,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v20.m128i_i64[0] = (__int64)L"HRESULT";
            v20.m128i_i64[1] = 7LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v32, v33, &v20, v13);
            v21.m128i_i64[0] = (__int64)L"DbUsageBytes";
            v21.m128i_i64[1] = 12LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v32, (__int64)v33, &v21, &v26);
            v22.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
            v22.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v32, (__int64)v33, &v22, &v16);
            v23.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
            v23.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v32, (__int64)v33, &v23, &v27);
            v24.m128i_i64[0] = (__int64)L"DbDurationHours";
            v24.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v32, (__int64)v33, &v24, &v17);
            v25.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
            v25.m128i_i64[1] = 18LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
              (__int64)v32,
              v33,
              &v25,
              (char *)this + 1192);
            v14.m128i_i64[0] = (__int64)L"EventCount";
            v14.m128i_i64[1] = 10LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v32, (__int64)v33, &v14, &v18);
            v14 = 0LL;
            v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v15,
                    (unsigned __int64)&v14);
            v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v32,
                    *v11);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE34,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v12);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xE1D,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xE09,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
      }
    }
  }
}
