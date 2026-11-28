/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180059058
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18017E064 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039F80 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003AD10 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003B1E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800593D0 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180194DEC (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18030AB18 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  unsigned int *v14; // rsi
  unsigned int *v15; // r12
  int v16; // eax
  __int64 result; // rax
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  __m128i v21; // [rsp+40h] [rbp-508h] BYREF
  char *v22; // [rsp+50h] [rbp-4F8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v23; // [rsp+58h] [rbp-4F0h] BYREF
  bool v24[8]; // [rsp+60h] [rbp-4E8h]
  int v25; // [rsp+68h] [rbp-4E0h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager **v26; // [rsp+70h] [rbp-4D8h]
  char v27; // [rsp+78h] [rbp-4D0h]
  _BYTE v28[1128]; // [rsp+80h] [rbp-4C8h] BYREF
  __int128 v29[3]; // [rsp+4E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v7 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7DA,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v7;
    }
    else
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction((unsigned __int64)this, 1, v5, v6);
      v9 = v8;
      if ( v8 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7E0,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v8),
            v9 == -2147018195) )
      {
        v23 = this;
        *(_WORD *)v24 = 256;
        v10 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v23);
        v13 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7EC,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
          result = v13;
        }
        else
        {
          v26 = &v23;
          v27 = 1;
          v14 = *a2;
          v15 = a2[1];
          while ( v14 != v15 )
          {
            v16 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v14, v14[1]);
            LODWORD(v22) = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7F8,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v16);
              v21.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
              v21.m128i_i64[1] = 47LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v28,
                (__int128 *)v21.m128i_i8,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v21.m128i_i64[0] = (__int64)L"EventNameHash";
              v21.m128i_i64[1] = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                v29,
                &v21,
                (char *)v14);
              v21.m128i_i64[0] = (__int64)L"TagGroupAndRank";
              v21.m128i_i64[1] = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                v29,
                &v21,
                (char *)v14 + 4);
              v21.m128i_i64[0] = (__int64)L"HRESULT";
              v21.m128i_i64[1] = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v28, v29, &v21, (char *)&v22);
              v21 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v25,
                (unsigned __int64)&v21);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v28);
              v19 = (unsigned int)v22;
              if ( (int)v22 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x806,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v22);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              v20 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              if ( v20 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x7F2,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v20);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              return v19;
            }
            v14 += 2;
          }
          if ( v24[0] )
          {
            v18 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
                    (unsigned __int64)v23,
                    v24[1],
                    v11,
                    (__int64)v12);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x218,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v18);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E3,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v9);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v12);
  }
  return result;
}
