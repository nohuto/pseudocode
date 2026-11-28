/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003AD10
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039F80 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180059058 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x18030362C (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x18000DE9C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$07@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180123590 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014A558 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        unsigned __int64 this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::EventTranscriptManager *v5; // rbx
  bool v6; // r14
  ULONGLONG TickCount64; // r13
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v10; // eax
  unsigned int v11; // r14d
  int v12; // eax
  int v13; // [rsp+20h] [rbp-E8h]
  _BYTE v14[4]; // [rsp+70h] [rbp-98h] BYREF
  int v15; // [rsp+74h] [rbp-94h] BYREF
  int v16; // [rsp+78h] [rbp-90h] BYREF
  int v17; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v19; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[24]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v21[96]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  int v23; // [rsp+110h] [rbp+8h] BYREF
  bool v24; // [rsp+120h] [rbp+18h] BYREF
  char v25; // [rsp+128h] [rbp+20h] BYREF

  v5 = (Microsoft::Diagnostics::EventTranscriptManager *)this;
  if ( *(_BYTE *)(this + 1597) )
  {
    if ( *(_BYTE *)(this + 1196) )
    {
      v6 = 0;
      TickCount64 = 0LL;
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180475090 + 1, 0LL, 0LL)
        && (a2
         || (SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager),
             !*((_BYTE *)SystemStateManager + 233))
         && *((_BYTE *)SystemStateManager + 224)) )
      {
        if ( (unsigned int)dword_180466348 > 4
          && (qword_180466358 & 0x100000) != 0
          && (qword_180466360 & 0x100000) == qword_180466360 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_180466348,
            byte_1804108A6);
        }
      }
      else
      {
        TickCount64 = GetTickCount64();
        this = (TickCount64 - *((_QWORD *)v5 + 151)) / 0x3E8;
        v6 = this >= *((unsigned int *)v5 + 297);
      }
      if ( (unsigned int)dword_180466348 > 4
        && (qword_180466358 & 0x100000) != 0
        && (qword_180466360 & 0x100000) == qword_180466360 )
      {
        v15 = *((_DWORD *)v5 + 297);
        v18 = *((_QWORD *)v5 + 151);
        v19 = TickCount64;
        LOBYTE(v23) = *((_BYTE *)v5 + 1196);
        v16 = *((_DWORD *)v5 + 296);
        v17 = *((_DWORD *)v5 + 301);
        v24 = v6;
        v25 = *((_BYTE *)v5 + 1224);
        v14[0] = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          this,
          (__int64)&unk_1804107B5,
          (__int64)v5,
          a4,
          (__int64)v14,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v23,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v15);
      }
      if ( (a2 || *((_BYTE *)v5 + 1224) || v6 || *((_DWORD *)v5 + 301) > *((_DWORD *)v5 + 296))
        && *((_BYTE *)v5 + 1196)
        && *((_DWORD *)v5 + 301) )
      {
        if ( *((_BYTE *)v5 + 1594) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x80070422LL,
            v13);
          return 2147943458LL;
        }
        else
        {
          v10 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(v5);
          v11 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCD4,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v10,
              v13);
            return v11;
          }
          else if ( *((_BYTE *)v5 + 1594) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCD7,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80070422LL,
              v13);
            return 2147943458LL;
          }
          else
          {
            Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
              (Microsoft::Diagnostics::SqliteBoundStatement *)v20,
              **((struct sqlite3_stmt ***)v5 + 226),
              *(_DWORD *)(*((_QWORD *)v5 + 226) + 40LL));
            Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, v21);
            if ( v21[24] )
              std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
            *((_BYTE *)v5 + 1196) = 0;
            *((_DWORD *)v5 + 301) = 0;
            *((_QWORD *)v5 + 151) = TickCount64;
            *((_BYTE *)v5 + 1224) = 0;
            if ( *((_BYTE *)v5 + 1594) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCE0,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80070422LL,
                v13);
              return 2147943458LL;
            }
            else
            {
              v12 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(v5);
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xCE1,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v12,
                  v13);
              if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x100000LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (__int64)&dword_180466348,
                  byte_180410778);
              return 0LL;
            }
          }
        }
      }
      else
      {
        if ( (unsigned int)dword_180466348 > 4
          && (qword_180466358 & 0x100000) != 0
          && (qword_180466360 & 0x100000) == qword_180466360 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_180466348,
            byte_18041096C);
        }
        return 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80071A2DLL,
        v13);
      return 2147949101LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL,
      v13);
    return 2147943462LL;
  }
}
