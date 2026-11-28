/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$11 @ 0x18037BFC9
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180193900 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0 @ 0x1803121FC (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch_11(wil *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned int *v6; // rax
  int v7; // eax

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  *(_DWORD *)(a2 + 80) = v3;
  if ( v3 >= 0 || v3 == -2017123582 )
  {
    v5 = *(char **)(a2 + 88);
  }
  else
  {
    *(_QWORD *)(a2 + 64) = L"SqliteEventStore_StorageCreationFailed";
    *(_QWORD *)(a2 + 72) = 38LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 128),
      (__int128 *)(a2 + 64),
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      0);
    *(_QWORD *)(a2 + 64) = L"Path";
    *(_QWORD *)(a2 + 72) = 4LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    v5 = *(char **)(a2 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 128,
      a2 + 1256,
      (__m128i *)(a2 + 64),
      v5 + 64);
    *(_QWORD *)(a2 + 64) = L"ErrorCode";
    *(_QWORD *)(a2 + 72) = 9LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      a2 + 128,
      (_OWORD *)(a2 + 1256),
      (__m128i *)(a2 + 64),
      (char *)(a2 + 80));
    *(_OWORD *)(a2 + 112) = 0LL;
    v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 64),
           a2 + 112);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 128),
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
      *(_OWORD *)(a2 + 112) = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v5 + 64));
      Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0((__int64 *)(a2 + 112));
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128));
  }
  Microsoft::Diagnostics::SqliteEventStore::ResetDatabase((Microsoft::Diagnostics::SqliteEventStore *)v5, v4, 0);
  return 0LL;
}
