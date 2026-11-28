/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180030BAC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180008138 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800315E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800326F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180032F20 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003E408 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E8F4 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?DoPersistInCodePrivacyTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x18005FC04 (-DoPersistInCodePrivacyTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRe.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BCE54 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180321BE0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  const char *v4; // r9
  int v5; // eax
  _QWORD *v6; // rax
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  bool v11; // bl
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  int v16; // eax
  __int64 v17; // r15
  char *v18; // rcx
  char **v19; // rbx
  char *v20; // rcx
  char *v21; // rcx
  char *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  unsigned int *v26; // rbx
  char *v27; // rcx
  char *v28; // r13
  int v29; // eax
  int v30; // [rsp+20h] [rbp-378h]
  int v31[4]; // [rsp+30h] [rbp-368h] BYREF
  __int64 v32; // [rsp+40h] [rbp-358h] BYREF
  __int64 v33; // [rsp+48h] [rbp-350h]
  unsigned __int64 v34; // [rsp+50h] [rbp-348h] BYREF
  _QWORD *v35; // [rsp+60h] [rbp-338h] BYREF
  __int64 v36; // [rsp+68h] [rbp-330h]
  char v37; // [rsp+78h] [rbp-320h]
  int v38; // [rsp+80h] [rbp-318h]
  Microsoft::Diagnostics::EventTranscriptManager *v39; // [rsp+88h] [rbp-310h] BYREF
  char v40; // [rsp+90h] [rbp-308h]
  bool v41; // [rsp+91h] [rbp-307h]
  char *v42; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-2F0h]
  unsigned int v44[2]; // [rsp+B0h] [rbp-2E8h] BYREF
  _QWORD v45[2]; // [rsp+C0h] [rbp-2D8h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-2C8h]
  __int64 v47; // [rsp+D8h] [rbp-2C0h]
  __int64 v48; // [rsp+E0h] [rbp-2B8h]
  _QWORD v49[2]; // [rsp+F0h] [rbp-2A8h] BYREF
  _BYTE v50[24]; // [rsp+100h] [rbp-298h] BYREF
  _QWORD v51[4]; // [rsp+118h] [rbp-280h] BYREF
  _QWORD v52[4]; // [rsp+138h] [rbp-260h] BYREF
  _QWORD v53[4]; // [rsp+158h] [rbp-240h] BYREF
  _QWORD v54[5]; // [rsp+178h] [rbp-220h] BYREF
  _BYTE v55[128]; // [rsp+1A0h] [rbp-1F8h] BYREF
  _QWORD v56[8]; // [rsp+220h] [rbp-178h] BYREF
  _QWORD v57[4]; // [rsp+260h] [rbp-138h] BYREF
  _BYTE v58[48]; // [rsp+280h] [rbp-118h] BYREF
  __int64 v59; // [rsp+2B0h] [rbp-E8h]
  _QWORD v60[8]; // [rsp+320h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  try
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x100000) != 0
      && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180424927);
    }
    if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1981, 5LL) )
    {
      if ( *((_QWORD *)a2 + 62) )
      {
        v29 = Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(this, a2);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5DD,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v29,
            v30);
      }
      v39 = this;
      v40 = 0;
      v41 = *((_BYTE *)this + 16);
      v5 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v39);
      if ( v5 >= 0 )
      {
        v17 = *((_QWORD *)a2 + 14);
        v46 = *((_QWORD *)a2 + 15);
        v18 = (char *)a2 + 16;
        if ( *((_QWORD *)a2 + 5) > 7uLL )
          v18 = (char *)*((_QWORD *)a2 + 2);
        v32 = (__int64)v18;
        v33 = *((_QWORD *)a2 + 4);
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v54, &v32);
        v19 = (char **)((char *)a2 + 80);
        v20 = (char *)a2 + 80;
        if ( *((_QWORD *)a2 + 13) > 0xFuLL )
          v20 = *v19;
        *(_QWORD *)v44 = 0LL;
        v34 = 0LL;
        SpookyHash::Hash128(v20, *((_QWORD *)a2 + 12), (unsigned __int64 *)v44, &v34);
        v21 = (char *)a2 + 48;
        v34 = (unsigned __int64)a2 + 48;
        if ( *((_QWORD *)a2 + 9) > 0xFuLL )
        {
          v21 = (char *)*((_QWORD *)a2 + 6);
          v34 = (unsigned __int64)v21;
        }
        v45[0] = v21;
        v45[1] = *((_QWORD *)a2 + 8);
        v22 = (char *)a2 + 80;
        if ( *((_QWORD *)a2 + 13) > 0xFuLL )
          v22 = *v19;
        v42 = v22;
        v43 = *((_QWORD *)a2 + 12);
        Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
          (Microsoft::Diagnostics::ViewingMetadata *)v55,
          (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
        v23 = v56;
        if ( v56[3] > 7uLL )
          v23 = (_QWORD *)v56[0];
        v32 = (__int64)v23;
        v33 = v56[2];
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v53, &v32);
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v55);
        Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
          (Microsoft::Diagnostics::ViewingMetadata *)v58,
          (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
        v24 = v60;
        if ( v60[3] > 7uLL )
          v24 = (_QWORD *)v60[0];
        v32 = (__int64)v24;
        v33 = v60[2];
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v52, &v32);
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v58);
        Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
          (Microsoft::Diagnostics::ViewingMetadata *)v55,
          (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
        v25 = v57;
        if ( v57[3] > 7uLL )
          v25 = (_QWORD *)v57[0];
        v32 = (__int64)v25;
        v33 = v57[2];
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v51, &v32);
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v55);
        v26 = (unsigned int *)*((_QWORD *)this + 288);
        v31[0] = *((_DWORD *)a2 + 128);
        v32 = *((_QWORD *)a2 + 27);
        v27 = (char *)a2 + 184;
        if ( *((_QWORD *)a2 + 26) > 0xFuLL )
          v27 = (char *)*((_QWORD *)a2 + 23);
        v35 = v27;
        v36 = *((_QWORD *)a2 + 25);
        v28 = (char *)a2 + 152;
        if ( *((_QWORD *)a2 + 22) > 0xFuLL )
          v28 = (char *)*((_QWORD *)a2 + 19);
        v48 = *((_QWORD *)a2 + 21);
        v38 = *((_DWORD *)a2 + 37);
        v47 = *((_BYTE *)a2 + 128) != 0;
        v6 = v54;
        if ( v54[3] > 0xFuLL )
          v6 = (_QWORD *)v54[0];
        v49[0] = v6;
        v49[1] = v54[2];
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 1LL, v49);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 2, v17);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 3LL, v45);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 4LL, &v42);
        v7 = v44[0];
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 5, v44[0]);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 6, v46);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 7, v47);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 8, v38);
        v42 = v28;
        v43 = v48;
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 9LL, &v42);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 10LL, &v35);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 11, v32);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v26, 12, v31[0]);
        v8 = v53;
        if ( v53[3] > 0xFuLL )
          v8 = (_QWORD *)v53[0];
        v35 = v8;
        v36 = v53[2];
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 13LL, &v35);
        v9 = v52;
        if ( v52[3] > 0xFuLL )
          v9 = (_QWORD *)v52[0];
        v35 = v9;
        v36 = v52[2];
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 14LL, &v35);
        v10 = v51;
        if ( v51[3] > 0xFuLL )
          v10 = (_QWORD *)v51[0];
        v35 = v10;
        v36 = v51[2];
        Microsoft::Diagnostics::SqliteStatement::BindCol(v26, 15LL, &v35);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v50,
          *(struct sqlite3_stmt **)v26,
          v26[10]);
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v50, &v35);
        if ( v37 )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v35);
        Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
          (Microsoft::Diagnostics::ViewingMetadata *)v58,
          (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
        v11 = v59 != 0;
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v58);
        if ( v11 )
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories(this, a2, v7);
        if ( *((_QWORD *)a2 + 65) != *((_QWORD *)a2 + 66) )
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistInCodePrivacyTags(this, a2, v7);
        v15 = *((_DWORD *)this + 385) + 1;
        *((_DWORD *)this + 385) = v15;
        *((_QWORD *)this + 194) = *((_QWORD *)a2 + 14);
        if ( (unsigned int)dword_1804793B8 > 4
          && (qword_1804793C8 & 0x100000) != 0
          && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
        {
          v32 = v34;
          v31[0] = v15;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v12,
            (__int64)&unk_1804248CA,
            v13,
            v14,
            (__int64)v31,
            (const wchar_t **)&v32);
        }
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v50);
        std::string::_Tidy_deallocate(v51);
        std::string::_Tidy_deallocate(v52);
        std::string::_Tidy_deallocate(v53);
        std::string::_Tidy_deallocate(v54);
        if ( v40 )
        {
          v16 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v39, v41);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x218,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
              (const char *)(unsigned int)v16,
              v30);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5E1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v5,
          v30);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v39);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x623,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v4);
  }
}
