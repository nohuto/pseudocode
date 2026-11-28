/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$9 @ 0x1803773DA
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0 @ 0x18032D340 (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch_9(wil *a1, __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  char **v5; // rdi
  _DWORD *v6; // rax
  int v7; // eax

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  *(_DWORD *)(a2 + 80) = v3;
  if ( v3 >= 0 || v3 == -2017123582 )
  {
    v5 = *(char ***)(a2 + 88);
  }
  else
  {
    *(_QWORD *)(a2 + 64) = L"SqliteEventStore_StorageCreationFailed";
    *(_QWORD *)(a2 + 72) = std::_WChar_traits<wchar_t>::length((__int64)L"SqliteEventStore_StorageCreationFailed");
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 128),
      a2 + 64,
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      0);
    *(_QWORD *)(a2 + 64) = L"Path";
    *(_QWORD *)(a2 + 72) = std::_WChar_traits<wchar_t>::length((__int64)L"Path");
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    v5 = *(char ***)(a2 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 128,
      (__m128i *)(a2 + 1256),
      (__m128i *)(a2 + 64),
      v5 + 14);
    *(_QWORD *)(a2 + 64) = L"ErrorCode";
    *(_QWORD *)(a2 + 72) = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      a2 + 128,
      a2 + 1256,
      (__m128i *)(a2 + 64),
      (char *)(a2 + 80));
    *(_OWORD *)(a2 + 112) = 0LL;
    v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 64),
           a2 + 112);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128),
           *v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1368),
        (void *)0x40,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
        (const char *)(unsigned int)v7);
    v4 = *(_DWORD *)(a2 + 80);
    if ( v4 == -2018574323 )
    {
      *(_OWORD *)(a2 + 112) = *(_OWORD *)std::wstring::operator std::wstring_view(v5 + 14, (_QWORD *)(a2 + 64));
      Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0((__int64 *)(a2 + 112));
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128));
  }
  Microsoft::Diagnostics::SqliteEventStore::ResetDatabase((Microsoft::Diagnostics::SqliteEventStore *)v5, v4, 0);
  return 0LL;
}
