/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$13 @ 0x180371CEF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18028328C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch_13(
        wil *a1,
        __int64 a2)
{
  signed int v3; // eax
  __int64 v4; // rbx
  unsigned int *v5; // rax
  int v6; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 96) = v3;
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)(a2 + 112);
  }
  else
  {
    *(_QWORD *)(a2 + 80) = L"ScenariosSqliteEventStore_StorageCreationFailed";
    *(_QWORD *)(a2 + 88) = 47LL;
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 144),
      (__int128 *)(a2 + 80),
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      0);
    *(_QWORD *)(a2 + 80) = L"Path";
    *(_QWORD *)(a2 + 88) = 4LL;
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 80);
    v4 = *(_QWORD *)(a2 + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 144,
      a2 + 1272,
      (__m128i *)(a2 + 80),
      (char *)(v4 + 8));
    *(_QWORD *)(a2 + 80) = L"ErrorCode";
    *(_QWORD *)(a2 + 88) = 9LL;
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      a2 + 144,
      (_OWORD *)(a2 + 1272),
      (__m128i *)(a2 + 80),
      (char *)(a2 + 96));
    *(_OWORD *)(a2 + 128) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 80),
           a2 + 128);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 144),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1368),
        (void *)0x4B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 144));
    v3 = *(_DWORD *)(a2 + 96);
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, v3, 0);
  return 0LL;
}
