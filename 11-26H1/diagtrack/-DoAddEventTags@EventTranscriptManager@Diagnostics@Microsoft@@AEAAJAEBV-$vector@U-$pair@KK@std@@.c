/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18005F8B4
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1801E1CFC (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800315E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003E408 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E8F4 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800608EC (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F9C94 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180329104 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  unsigned int *v11; // rsi
  unsigned int *v12; // r15
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  _DWORD *v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  int v19; // [rsp+20h] [rbp-538h]
  int v20; // [rsp+20h] [rbp-538h]
  char *v21; // [rsp+40h] [rbp-518h] BYREF
  __m128i v22; // [rsp+50h] [rbp-508h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v23; // [rsp+60h] [rbp-4F8h] BYREF
  bool v24[8]; // [rsp+68h] [rbp-4F0h]
  int v25; // [rsp+70h] [rbp-4E8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager **v26; // [rsp+78h] [rbp-4E0h]
  char v27; // [rsp+80h] [rbp-4D8h]
  _BYTE v28[1128]; // [rsp+90h] [rbp-4C8h] BYREF
  _BYTE v29[56]; // [rsp+4F8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4,
        v19);
      result = v5;
    }
    else
    {
      v6 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1);
      v7 = v6;
      if ( v6 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7DD,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v6),
            v7 == -2147018195) )
      {
        v23 = this;
        *(_WORD *)v24 = 256;
        v8 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v23);
        v10 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8,
            v19);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
          result = v10;
        }
        else
        {
          v26 = &v23;
          v27 = 1;
          v11 = *a2;
          v12 = a2[1];
          while ( v11 != v12 )
          {
            v13 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v11, v11[1]);
            LODWORD(v21) = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7F5,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v13);
              v22.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
              v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"EventTranscriptManager_FailedToInsertEventTag_0");
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v28,
                (__int64)&v22,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v22.m128i_i64[0] = (__int64)L"EventNameHash";
              v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"EventNameHash");
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v11);
              v22.m128i_i64[0] = (__int64)L"TagGroupAndRank";
              v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"TagGroupAndRank");
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v11 + 1);
              v22.m128i_i64[0] = (__int64)L"HRESULT";
              v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"HRESULT");
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
                (__int64)v28,
                (__int64)v29,
                &v22,
                (char *)&v21);
              v22 = 0LL;
              v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      &v25,
                      (__int64)&v22);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
                *v16);
              v17 = (unsigned int)v21;
              if ( (int)v21 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x803,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v21,
                  v20);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              v18 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x7EF,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v18);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              return v17;
            }
            v11 += 2;
          }
          if ( v24[0] )
          {
            v15 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v23, v24[1]);
            if ( v15 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x218,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v15);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v7,
          v19);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v9);
  }
  return result;
}
