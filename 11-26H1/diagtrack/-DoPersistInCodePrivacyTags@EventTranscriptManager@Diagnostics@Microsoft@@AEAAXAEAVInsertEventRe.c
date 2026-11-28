/*
 * XREFs of ?DoPersistInCodePrivacyTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x18005FC04
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistInCodePrivacyTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2,
        unsigned int a3)
{
  __int64 v3; // r15
  const char *v6; // r9
  unsigned int *v7; // rsi
  __int64 v8; // r13
  unsigned int *v9; // rsi
  unsigned int *v10; // r12
  unsigned int v11; // r15d
  unsigned int *v12; // rdi
  int v13; // r8d
  _BYTE v14[24]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-50h] BYREF
  char v16; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v18; // [rsp+A0h] [rbp+8h] BYREF

  v3 = a3;
  if ( !*((_BYTE *)this + 1532) || *((_QWORD *)a2 + 65) == *((_QWORD *)a2 + 66) )
  {
    _o_terminate(this);
    __debugbreak();
  }
  try
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x100000) != 0
      && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180424728);
    }
    if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1981, 5LL) )
    {
      v7 = (unsigned int *)*((_QWORD *)this + 301);
      v8 = v3;
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7, 1, v3);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v14,
        *(struct sqlite3_stmt **)v7,
        v7[10]);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v14, v15);
      if ( v16 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
      v9 = (unsigned int *)*((_QWORD *)a2 + 65);
      v10 = (unsigned int *)*((_QWORD *)a2 + 66);
      while ( v9 != v10 )
      {
        v11 = *v9;
        v12 = (unsigned int *)*((_QWORD *)this + 289);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 1, v8);
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 2, v11);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v14,
          *(struct sqlite3_stmt **)v12,
          v12[10]);
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v14, v15);
        if ( v16 )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
        if ( (unsigned int)dword_1804793B8 > 4
          && (qword_1804793C8 & 0x100000) != 0
          && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
        {
          v18 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (unsigned int)&dword_1804793B8,
            (unsigned int)&unk_180424855,
            v13,
            (_DWORD)v6,
            (__int64)&v18);
        }
        ++v9;
      }
      if ( (unsigned int)dword_1804793B8 > 4
        && (qword_1804793C8 & 0x100000) != 0
        && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_1804793B8,
          &unk_180424812);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6A1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v6);
  }
}
