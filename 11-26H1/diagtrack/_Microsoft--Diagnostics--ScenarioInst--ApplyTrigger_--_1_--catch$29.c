/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$29 @ 0x18036788A
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_29(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // r9
  _DWORD *v8; // rax
  int v9; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 256) + 32LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 80) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 88) = std::_WChar_traits<wchar_t>::length((__int64)L"FilterInvalid_0");
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 336),
      (__int128 *)(a2 + 80),
      0x1000000LL,
      0x400000000000LL,
      0,
      0);
    v3 = *(_QWORD *)(a2 + 128);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
    *(_QWORD *)(a2 + 128) = L"ScenarioId";
    *(_QWORD *)(a2 + 136) = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId", v5, v6, v4);
    *(_OWORD *)(a2 + 128) = *(_OWORD *)(a2 + 128);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 336,
      (_OWORD *)(a2 + 1464),
      (__m128i *)(a2 + 128),
      v7);
    *(_QWORD *)(a2 + 128) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 136) = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
    *(_OWORD *)(a2 + 128) = *(_OWORD *)(a2 + 128);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 336,
      (_OWORD *)(a2 + 1464),
      (__m128i *)(a2 + 128),
      (char *)(v3 + 12));
    *(_QWORD *)(a2 + 128) = L"Filter";
    *(_QWORD *)(a2 + 136) = std::_WChar_traits<wchar_t>::length((__int64)L"Filter");
    *(_OWORD *)(a2 + 128) = *(_OWORD *)(a2 + 128);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 336,
      (__m128i *)(a2 + 1464),
      (__m128i *)(a2 + 128),
      (char **)qword_1804879D8);
    *(_OWORD *)(a2 + 128) = 0LL;
    v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 68),
           a2 + 128);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 336),
           *v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1704),
        (void *)0x350,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 336));
  }
  return 0LL;
}
