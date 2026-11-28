/*
 * XREFs of Microsoft::Diagnostics::HandleSqliteDbOrDiskFull @ 0x180281A8C
 * Callers:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HandleSqliteDbOrDiskFull(__int64 *a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rdi
  __int128 v9; // xmm6
  __int64 v10; // rax
  int v11; // ebx
  int v12; // [rsp+28h] [rbp-69h]
  int v13[4]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v14; // [rsp+48h] [rbp-49h] BYREF
  char v15; // [rsp+50h] [rbp-41h]
  __int128 v16; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = (const char *)sqlite3_errstr(13LL);
  if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 32LL) )
  {
    *(_QWORD *)v13 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v3,
      byte_180405A59,
      v4,
      (__int64)v2,
      (const wchar_t **)v13);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475030, 0LL, 0LL) )
LABEL_10:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v2);
  std::wstring::wstring((__int64)v17, &off_18039D6C0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v17, 1, 0LL);
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v5,
                 v6,
                 v7);
  v14 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore + 120LL))(EventStore);
  v15 = 0;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v17);
  v10 = std::wstring::wstring((__int64)v18, *a1);
  *(_OWORD *)v13 = v9;
  v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v10);
  v11 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  if ( v11 )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    goto LABEL_10;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore + 152LL))(EventStore) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)0x87C52300LL,
      v12);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
}
