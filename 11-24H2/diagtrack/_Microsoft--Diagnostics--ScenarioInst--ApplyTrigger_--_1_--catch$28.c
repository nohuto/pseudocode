/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$28 @ 0x180359752
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_28(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rax
  unsigned int *v5; // rax
  int v6; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 576) + 32LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 400) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 408) = 15LL;
    *(_OWORD *)(a2 + 496) = *(_OWORD *)(a2 + 400);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 800),
      a2 + 496,
      0x1000000LL,
      0x400000000000LL,
      0,
      0);
    v3 = *(_QWORD *)(a2 + 208);
    v4 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
    *(_QWORD *)(a2 + 208) = L"ScenarioId";
    *(_QWORD *)(a2 + 216) = 10LL;
    *(_OWORD *)(a2 + 512) = *(_OWORD *)(a2 + 208);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(a2 + 800, a2 + 1928, (__m128i *)(a2 + 512), v4);
    *(_QWORD *)(a2 + 416) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 424) = 18LL;
    *(_OWORD *)(a2 + 528) = *(_OWORD *)(a2 + 416);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 800,
      a2 + 1928,
      (__m128i *)(a2 + 528),
      (char *)(v3 + 12));
    *(_QWORD *)(a2 + 432) = L"Filter";
    *(_QWORD *)(a2 + 440) = 6LL;
    *(_OWORD *)(a2 + 544) = *(_OWORD *)(a2 + 432);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 800,
      a2 + 1928,
      (__m128i *)(a2 + 544),
      (char *)&qword_180472938);
    *(_OWORD *)(a2 + 560) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 96),
           a2 + 560);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 800),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 2360),
        (void *)0x350,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 800));
  }
  return 0LL;
}
