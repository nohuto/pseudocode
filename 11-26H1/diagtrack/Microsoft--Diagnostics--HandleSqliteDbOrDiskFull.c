/*
 * XREFs of Microsoft::Diagnostics::HandleSqliteDbOrDiskFull @ 0x1802B852C
 * Callers:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HandleSqliteDbOrDiskFull(__int64 *a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rdi
  __int128 v9; // xmm6
  _QWORD *v10; // rax
  int v11; // ebx
  int v13; // [rsp+28h] [rbp-69h]
  int v14[2]; // [rsp+38h] [rbp-59h] BYREF
  char v15; // [rsp+40h] [rbp-51h]
  __int128 v16; // [rsp+48h] [rbp-49h] BYREF
  __int128 v17; // [rsp+58h] [rbp-39h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h] BYREF
  __int64 v19; // [rsp+78h] [rbp-19h] BYREF
  WCHAR v20[16]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v21[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = (const char *)sqlite3_errstr(13LL);
  if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
  {
    *(_QWORD *)v14 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v3,
      (__int64)&unk_180415A12,
      v4,
      (__int64)v2,
      (const wchar_t **)v14);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488340, 0LL, 0LL) )
LABEL_10:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v2);
  std::wstring::wstring((__int64)v20, &off_1803AB9E0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v20, 1, 0LL);
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v5,
                 v6,
                 v7);
  *(_QWORD *)v14 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore
                                                                                           + 120LL))(EventStore);
  v15 = 0;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v18);
  v10 = (_QWORD *)std::wstring::wstring((__int64)v21, *a1, a1[1]);
  v16 = v9;
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, &v19);
  v11 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v17, (__int64 *)&v16);
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( v11 )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v20);
    goto LABEL_10;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore + 152LL))(EventStore) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)0x87C52300LL,
      v13);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
  return std::wstring::_Tidy_deallocate((__int64)v20);
}
