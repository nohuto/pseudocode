/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003E408
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E8F4 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18005F8B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180320EEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x18000E750 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$07@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003E188 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015F20C (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180199C74 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  bool v7; // si
  ULONGLONG TickCount64; // r15
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  int v14; // [rsp+20h] [rbp-D8h]
  _BYTE v15[4]; // [rsp+70h] [rbp-88h] BYREF
  int v16; // [rsp+74h] [rbp-84h] BYREF
  int v17; // [rsp+78h] [rbp-80h] BYREF
  int v18; // [rsp+7Ch] [rbp-7Ch] BYREF
  __int64 v19; // [rsp+80h] [rbp-78h] BYREF
  ULONGLONG v20; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v21[24]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v22[80]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  int v24; // [rsp+100h] [rbp+8h] BYREF
  bool v25; // [rsp+110h] [rbp+18h] BYREF
  char v26; // [rsp+118h] [rbp+20h] BYREF

  if ( !(unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1981, 5LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL,
      v14);
    return 2147943462LL;
  }
  if ( !*((_BYTE *)this + 1532) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80071A2DLL,
      v14);
    return 2147949101LL;
  }
  v7 = 0;
  TickCount64 = 0LL;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL)
    || !a2
    && (SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v4,
                               v5,
                               v6),
        !(unsigned __int8)Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(SystemStateManager)) )
  {
    TickCount64 = GetTickCount64();
    v7 = (TickCount64 - *((_QWORD *)this + 193)) / 0x3E8 >= *((unsigned int *)this + 381);
LABEL_7:
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x100000) != 0
      && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
    {
      v16 = *((_DWORD *)this + 381);
      v19 = *((_QWORD *)this + 193);
      v20 = TickCount64;
      LOBYTE(v24) = *((_BYTE *)this + 1532);
      v17 = *((_DWORD *)this + 380);
      v18 = *((_DWORD *)this + 385);
      v25 = v7;
      v26 = *((_BYTE *)this + 1560);
      v15[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        1544LL,
        (__int64)&unk_180423FB9,
        1524LL,
        (__int64)this,
        (__int64)v15,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v24,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v16);
    }
    goto LABEL_8;
  }
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( (qword_1804793C8 & 0x100000) != 0 && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180423EC6);
    goto LABEL_7;
  }
LABEL_8:
  if ( (a2 || *((_BYTE *)this + 1560) || v7 || *((_DWORD *)this + 385) > *((_DWORD *)this + 380))
    && *((_BYTE *)this + 1532)
    && *((_DWORD *)this + 385) )
  {
    if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1978, 5LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL,
        v14);
      return 2147943458LL;
    }
    else
    {
      v11 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11,
          v14);
        return v12;
      }
      else if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1978, 5LL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80070422LL,
          v14);
        return 2147943458LL;
      }
      else
      {
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v21,
          **((struct sqlite3_stmt ***)this + 286),
          *(_DWORD *)(*((_QWORD *)this + 286) + 40LL));
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v21, v22);
        if ( v22[24] )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
        *((_BYTE *)this + 1532) = 0;
        *((_DWORD *)this + 385) = 0;
        *((_QWORD *)this + 193) = TickCount64;
        *((_BYTE *)this + 1560) = 0;
        if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1978, 5LL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCDD,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x80070422LL,
            v14);
          return 2147943458LL;
        }
        else
        {
          v13 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xCDE,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v13);
          if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x100000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              &dword_1804793B8,
              &unk_180423F7C);
          return 0LL;
        }
      }
    }
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x100000) != 0
      && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180423F41);
    }
    return 1LL;
  }
}
